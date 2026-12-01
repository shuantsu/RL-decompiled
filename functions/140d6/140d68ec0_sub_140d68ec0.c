/* sub_140d68ec0 @ 0x140d68ec0
 * 142 bytes, 12 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d68ecb EOS_EResult_IsOperationComplete (import)
 *   0x140d68f06 (indirect)
 *   0x140d68f1b (indirect)
 *   0x140d68f36 (indirect)
 *   0x140d68f48 void std::_Xbad_function_call(void) (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f070 g_14250f070 read 1
 * interface:
 *   signature: void sub_140d68ec0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d68ec0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140d68ec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68ec0_0) == 16, "");

struct s_140d68ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68ec0_32) == 72, "");

// 0x140d68ec0 sub_140d68ec0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_140d68ec0(struct s_140d68ec0_0 *a1)
{
    struct s_140d68ec0_32 *v1;
    void *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint32_t)EOS_EResult_IsOperationComplete(a1->f0x0_32) /* likely */ == 0) {
        return;
    }
    v1 = (struct s_140d68ec0_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x40_64;
    if (*(uint8_t *)&g_14250f070 == 0) {
        shadow_0 = (uint64_t)a1;
        if (v2 == NULL) {
            std__Xbad_function_call(v2) /* likely */;
            __trap("bp");
        }
        VCALL(v2, 2)(v2, &shadow_0) /* likely */;
        v2 = (void *)v1->f0x40_64;
    }
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, (uint64_t)v2 != (uint64_t)v1 + 8) /* likely */;
        v1->f0x40_64 = 0;
    }
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    return;
}
