/* sub_140a458b0 @ 0x140a458b0
 * 221 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a458d2 (indirect)
 *   0x140a458eb wcsstr (import)
 *   0x140a45901 sub_140461c90
 *   0x140a45925 (indirect)
 *   0x140a4593c (indirect)
 *   0x140a4594c (indirect)
 *   0x140a4595c (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d22b58 u"FInstancedStaticMeshVertex"
 * interface:
 *   signature: i32@rax sub_140a458b0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a458b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a458b0_2) == 33, "");

// 0x140a458b0 sub_140a458b0 (221 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_140a458b0(uint32_t a1, void *a2, struct s_140a458b0_2 *a3, uint64_t a4)
{
    if (a2 != NULL) {
        if ((uint32_t)VCALL(a2, 51)(a2, a2, a3, a4) /* likely */ != 0) {
            return 0;
        }
    }
    if (wcsstr(a3->f0x8_64, u"FInstancedStaticMeshVertex") /* likely */ != 0) {
        return 0;
    }
    if ((uint32_t)sub_140461c90((uint8_t)a1, a2, a3) == 0 || a1 > 12 || !(((uint32_t)8086 >> (a1 & 0x1f)) & 1)) {
        return 0;
    }
    if ((a3->f0x20_8 & 4) == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 61)(a2) /* likely */ == 2 || (a3->f0x20_8 & 2) == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 36)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
            return 0;
        }
    }
    if ((uint32_t)VCALL(a2, 22)(a2) /* likely */ != 0) {
        return 0;
    }
    return 1;
}
