/* sub_1416decd0 @ 0x1416decd0
 * 190 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ded03 EnterCriticalSection (import)
 *   0x1416ded17 LeaveCriticalSection (import)
 *   0x1416ded24 CloseHandle (import)
 *   0x1416ded34 sub_1416f9160
 *   0x1416ded3d sub_1416ded90
 *   0x1416ded46 (indirect)
 *   0x1416ded5c sub_1416d9e10
 *   0x1416ded64 ordinal_3 (import)
 *   0x1416ded7d (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416decd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416decd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1416decd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416decd0_0) == 40, "");

struct s_1416decd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416decd0_32) == 72, "");

struct s_1416d9e10_0; /* likely: accessed elsewhere (types.h) */

// 0x1416decd0 sub_1416decd0 (190 bytes)
// likely: that there is no result (heuristic)
void sub_1416decd0(struct s_1416decd0_0 *a1)
{
    struct s_1416decd0_32 *v1;
    uint64_t v2, v5, v6;
    void *v3;
    uint32_t v4;

    v1 = (struct s_1416decd0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x40_64;
        v3 = (void *)v1->f0x38_64;
        EnterCriticalSection(v1->f0x18_64) /* likely */;
        v4 = v1->f0x20_32;
        v5 = v1->f0x18_64;
        v1->f0x20_32 = 1;
        LeaveCriticalSection(v5) /* likely */;
        if (v4 != 0) {
            if (v1->f0x0_64 != 0) {
                sub_1416f9160(v1);
            }
            sub_1416ded90((void *)v1 + 24);
            ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x20_64) /* likely */;
        } else {
            CloseHandle(v1->f0x0_64) /* likely */;
        }
        if (v3 != NULL) {
            sub_1416d9e10(*(uint64_u *)v3, v2);
        }
        ((fn_t)*(uint64_u *)&g_141a4be08)(v2) /* likely */;
    }
    v6 = a1->f0x0_64;
    a1->f0x20_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
    a1->f0x0_64 = 0;
    return;
}
