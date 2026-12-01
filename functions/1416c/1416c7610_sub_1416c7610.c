/* sub_1416c7610 @ 0x1416c7610
 * 307 bytes, 18 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c763e (indirect)
 *   0x1416c7683 (indirect)
 *   0x1416c76a3 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c7610(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c7610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[640];
    uint64_t f0x2a8_64; /* struct s_1416c7610_32 * */
    uint8_t _pad_0x2b0[192];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7610_0) == 884, "");

struct s_1416c7610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint8_t _pad_0x150[4];
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7610_32) == 360, "");

// 0x1416c7610 sub_1416c7610 (307 bytes)
// likely: the result (heuristic)
int32_t sub_1416c7610(struct s_1416c7610_0 *a1)
{
    struct s_1416c7610_32 *v1;
    uint64_t v2, v4, v5, v9, v14;
    uint32_t v3, v8, v13;
    int32_t v6, v11;
    void *v7, *v10, *v12;

    v1 = (struct s_1416c7610_32 *)a1->f0x2a8_64;
    if (v1->f0x160_64 == 0) {
        v2 = ((fn_t)a1->f0x18_64)((uint64_t)a1->f0x370_32 << 2) /* likely */;
        v1->f0x160_64 = v2;
        if (v2 == 0) {
            return 0xffffffff;
        }
        *(uint32_u *)v2 = 0;
    }
    v3 = v1->f0x154_32;
    if (v1->f0x158_32 >= v3) {
        v4 = v1->f0x148_64;
        if (v4 == 0) {
            v5 = ((fn_t)a1->f0x18_64)(1024) /* likely */;
            if (v5 == 0) {
                return 0xffffffff;
            }
            v1->f0x154_32 = 32;
        } else {
            v5 = ((fn_t)a1->f0x20_64)(v4, (uint64_t)(v3 << 1) << 5) /* likely */;
            if (v5 == 0) {
                return 0xffffffff;
            }
            v1->f0x154_32 = v1->f0x154_32 << 1;
        }
        v1->f0x148_64 = v5;
    }
    v6 = v1->f0x158_32;
    v7 = (void *)v1->f0x148_64;
    v1->f0x158_32 = v6 + 1;
    v8 = v1->f0x15c_32;
    if (v8 != 0) {
        v9 = ((int64_t)*(int32_u *)(v1->f0x160_64 + ((int64_t)(int32_t)(v8 - 1) << 2)) << 5) + (uint64_t)v7;
        v10 = (void *)(v9 + 20);
        v11 = *(uint32_u *)v10;
        if (v11 != 0) {
            *(uint32_u *)(v7 + ((int64_t)v11 << 5) + 28) = v6;
        }
        v12 = (void *)(v9 + 24);
        v13 = *(uint32_u *)v12;
        if (v13 == 0) {
            *(uint32_u *)(v9 + 16) = v6;
        }
        *(uint32_u *)v10 = v6;
        *(uint32_u *)v12 = v13 + 1;
    }
    v14 = ((int64_t)v6 << 5) + (uint64_t)v7;
    *(uint64_u *)(v14 + 24) = 0;
    *(uint64_u *)(v14 + 16) = 0;
    return v6;
}
