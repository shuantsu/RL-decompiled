/* sub_140ebfa00 @ 0x140ebfa00
 * 230 bytes, 18 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebfa4d sub_140f4f970
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ebfa00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9d3d0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140ebfa00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebfa00_1) == 12, "");

struct s_140ebfa00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebfa00_0) == 12, "");

struct s_140ebfa00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ebfa00_33 * */
    uint8_t _pad_0x58[40];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebfa00_32) == 132, "");

struct s_140ebfa00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ebfa00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebfa00_33) == 136, "");

// 0x140ebfa00 sub_140ebfa00 (230 bytes)
// likely: the result (heuristic)
int32_t sub_140ebfa00(struct s_140ebfa00_0 *a1, struct s_140ebfa00_1 *a2)
{
    uint64_t v1, v4, v6, v7;
    int32_t v2, v10;
    struct s_140ebfa00_32 *v3;
    struct s_140ebfa00_33 *v5;
    uint32_t v8;
    void *v9;

    if (a2->f0x8_32 == 0) {
        return 1;
    }
    if ((int32_t)a1->f0x8_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x0_64);
        if (v3 == NULL) goto continue_b9;
        v4 = sub_140f4f970();
        if (v4 != 0) {
            v5 = (struct s_140ebfa00_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b9;
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_140ebfa00_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b9;
            }
        }
        v6 = a2->f0x0_64;
        v7 = v6 + ((int64_t)(int32_t)a2->f0x8_32 << 2);
        if (v6 >= v7) {
            return 0;
        }
        v8 = v3->f0x80_32;
        v9 = (void *)v6;
        while (*(uint32_u *)v9 != v8) {
            v9 = v9 + 4;
            if ((uint64_t)v9 >= v7) {
                return 0;
            }
        }
        return (uint32_t)((uint32_t)(((uint64_t)v9 - v6) >> 2) != -1);
    continue_b9:
        v10 = v2 + 1;
        v1 = v1 + 8;
        v2 = v10;
    } while (v2 < (int32_t)a1->f0x8_32);
    return 0;
}
