/* sub_14127b700 @ 0x14127b700
 * 215 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127b711 __chkstk
 *   0x14127b735 sub_14121fb80
 *   0x14127b74b sub_14121f720
 *   0x14127b76b EC_GROUP_new_from_ecpkparameters
 *   0x14127b782 sub_14121f720
 *   0x14127b79f sub_1412249b0
 *   0x14127b7b1 sub_14121f720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f9c220 g_141f9c220 arg
 * interface:
 *   signature: i64@rax sub_14127b700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127b700_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b700_32) == 4, "");

struct s_14127b700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b700_33) == 44, "");

// 0x14127b700 sub_14127b700 (215 bytes)
// likely: the result (heuristic)
void *sub_14127b700(void *a1, void *a2, int64_t a3)
{
    struct s_14127b700_32 *v1;
    struct s_14127b700_33 *v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = *(uint64_u *)a2;
    v1 = (struct s_14127b700_32 *)sub_14121fb80(0, &shadow_1, a3, &g_141f9c220);
    if (v1 == NULL) {
        sub_14121f720(0, &g_141f9c220);
        return NULL;
    }
    v2 = (struct s_14127b700_33 *)EC_GROUP_new_from_ecpkparameters(v1);
    if (v2 != NULL) {
        if (v1->f0x0_32 == 1) {
            v2->f0x28_32 = 1;
        }
        if (a1 != NULL) {
            sub_1412249b0(*(uint64_u *)a1);
            *(ptr_u *)a1 = v2;
        }
        sub_14121f720(v1, &g_141f9c220);
        *(uint64_u *)a2 = shadow_1;
    } else {
        sub_14121f720(v1, &g_141f9c220);
        v2 = NULL;
    }
    return (void *)v2;
}
