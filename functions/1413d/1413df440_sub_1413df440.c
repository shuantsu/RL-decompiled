/* sub_1413df440 @ 0x1413df440
 * 226 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413df48f (indirect)
 *   0x1413df4a6 sub_14135f700
 *   0x1413df4e8 (indirect)
 *   0x1413df500 sub_14135f700
 *   0x1413df50f sub_14135f700
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413df440(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413df440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df440_0) == 96, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413df440 sub_1413df440 (226 bytes)
// likely: the result (heuristic)
void *sub_1413df440(struct s_1413df440_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2, v7;
    void *v3, *v8;
    struct s_14135f700_0 *v4;
    struct s_14135f700_0 *v5, *v6;
    struct s_14135f700_0 *v9;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[24];
    uint8_t local_20[16];

    v1 = a1->f0x28_64 + (uint64_t)a2 * 20;
    v2 = *(uint32_u *)(v1 + 12);
    if (v2 != 0) {
        v3 = (void *)a1->f0x58_64;
        *(uint128_u *)local_20 = 0;
        VCALL(v3, 5)(v3, v2, local_38) /* likely */;
        v4 = *(ptr_u *)&local_20[8];
        v5 = *(ptr_u *)local_20;
        if (v4 == NULL) {
            v6 = v5;
        } else {
            sub_14135f700(v4);
            v6 = *(ptr_u *)local_20;
        }
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        return (void *)v5;
    }
    v7 = *(uint32_u *)(a1->f0x40_64 + ((uint64_t)(*(uint32_u *)(v1 + 4) + a3) << 2));
    if (v7 == 0) {
        return NULL;
    }
    v8 = (void *)a1->f0x58_64;
    local_40 = 0;
    VCALL(v8, 4)(v8, v7, local_48, v2) /* likely */;
    v9 = (struct s_14135f700_0 *)local_40;
    if (a4 != NULL) {
        *(uint32_u *)a4 = v7;
    }
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    return (void *)v9;
}
