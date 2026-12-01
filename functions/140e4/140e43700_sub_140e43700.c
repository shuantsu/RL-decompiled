/* sub_140e43700 @ 0x140e43700
 * 398 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e437b3 memmove (import)
 *   0x140e43811 sub_1403a6150
 *   0x140e43826 sub_1403ada40
 *   0x140e43852 sub_1403b9410
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140e43700(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e43700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e43700_0) == 196, "");

struct s_140e43700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e43700_32) == 88, "");

struct s_140e43700_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e43700_33) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140e43700 sub_140e43700 (398 bytes)
// likely: that there is no result (heuristic)
void sub_140e43700(struct s_140e43700_0 *a1)
{
    int32_t v1, v2, v3, v6, v9, v12, v19;
    int64_t v4;
    uint32_t v5, v7;
    void *v8;
    uint64_t v10, v11, v15, v18;
    struct s_140e43700_32 *v13;
    struct s_140e43700_33 *v14;
    struct s_1403b9410_0 *v16;
    struct s_140e43700_0 *v17;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0xc0_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = *(uint64_u *)a1->f0xb8_64 != 0;
        v6 = 0;
        do {
            v4 = v4 + 1;
            v7 = v3 + 1;
            v8 = (void *)(a1->f0xb8_64 + (v4 << 3));
            while (v4 < v1) {
                if (v5 != (*(uint64_u *)v8 != 0)) break;
                v7 = v7 + 1;
                v4 = v4 + 1;
                v8 = v8 + 8;
            }
            v9 = v7 - v3;
            if (v5 == 0) goto continue_b10;
            if (v6 != v3) {
                v10 = a1->f0xb8_64;
                memmove(v10 + ((int64_t)v6 << 3), v10 + ((int64_t)v3 << 3), (int64_t)v9 << 3) /* likely */;
            }
            v6 = v6 + v9;
        continue_b10:
            v3 = v7;
            v5 = v5 ^ 1;
        } while (v4 < v1);
        a1->f0xc0_32 = v6;
        v2 = v6;
    }
    if (v2 < 1) {
        return;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(v11 + a1->f0xb8_64);
        if (v13 == NULL) goto continue_b21;
        if (v13->f0x38_32 == -1) {
            v14 = (struct s_140e43700_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v14 = (void *)v13 + 72;
        }
        v15 = v14->f0x0_64;
        v16 = (struct s_1403b9410_0 *)v13->f0x50_64;
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v17 = a1;
        } else {
            v17 = (struct s_140e43700_0 *)sub_1403ada40();
        }
        v18 = sub_1403b9410(v16, v17, v15, 0, v13, *(uint64_u *)&g_1423b8e68, 0, 0);
        *(uint64_u *)(v11 + a1->f0xb8_64) = v18;
    continue_b21:
        v19 = v12 + 1;
        v11 = v11 + 8;
        v12 = v19;
    } while (v12 < (int32_t)a1->f0xc0_32);
    return;
}
