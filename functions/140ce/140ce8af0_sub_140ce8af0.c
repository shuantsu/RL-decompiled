/* sub_140ce8af0 @ 0x140ce8af0
 * 180 bytes, 17 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce8aff sub_140ce8d80
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140ce8af0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce8af0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ce8af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8af0_0) == 84, "");

struct s_140ce8af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8af0_32) == 1900, "");

struct s_140ce8af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8af0_33) == 204, "");

struct s_140ce8af0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140ce8af0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8af0_16) == 128, "");

struct s_140ce8af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8af0_34) == 300, "");

// 0x140ce8af0 sub_140ce8af0 (180 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140ce8af0(struct s_140ce8af0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v5, *v8;
    struct s_140ce8af0_32 *v3;
    int32_t v4, v12;
    uint32_t v6, v9;
    int64_t v7;
    struct s_140ce8af0_16 *v10;
    struct s_140ce8af0_34 *v11;

    v1 = sub_140ce8d80(a1, a2);
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = *(ptr_u *)&g_1424fb810;
    v4 = v3->f0x768_32;
    if (v4 >= 1) {
        v5 = (void *)v3->f0x760_64;
        v6 = 0;
        v7 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)v5 + 200) == a2) {
                if (v6 == -1) break;
                return NULL;
            }
            v7 = v7 + 1;
            v5 = v5 + 8;
            v6 = v6 + 1;
        } while (v7 < v4);
    }
    if ((int32_t)a1->f0x50_32 < 1) {
        return NULL;
    }
    v8 = (void *)a1->f0x48_64;
    v9 = 0;
    for (;;) {
        v10 = *(ptr_u *)v8;
        if (v10 == NULL) goto continue_140ce8b7e;
        v11 = (struct s_140ce8af0_34 *)v10->f0x78_64;
        if (v11 != NULL && (v11->f0x128_32 & 0x5000) == 0) {
            return (void *)v10;
        }
    continue_140ce8b7e:
        v12 = v9 + 1;
        if (v12 >= (int32_t)a1->f0x50_32) {
            return NULL;
        }
        v8 = v8 + 24;
        v9 = v12;
    }
}
