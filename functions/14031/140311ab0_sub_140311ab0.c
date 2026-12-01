/* sub_140311ab0 @ 0x140311ab0
 * 189 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140311adb lstrlenA (import)
 *   0x140311b0c sub_14038f5c0
 *   0x140311b27 MultiByteToWideChar (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140311ab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140311ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_140311ab0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311ab0_0) == 264, "");

// 0x140311ab0 sub_140311ab0 (189 bytes)
// likely: the result (heuristic)
struct s_140311ab0_0 *sub_140311ab0(struct s_140311ab0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    struct s_140311ab0_0 *v3;

    if (a2 == 0) {
        a1->f0x100_64 = a2;
        return a1;
    }
    v1 = (uint32_t)lstrlenA(a2) /* likely */;
    v2 = v1 + 1;
    if (v2 < 129) {
        v3 = a1;
    } else {
        v3 = (struct s_140311ab0_0 *)sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, a2, v1, v3, v2) /* likely */;
    *(uint16_u *)((void *)v3 + ((uint64_t)v1 << 1)) = 0;
    a1->f0x100_64 = (uint64_t)v3;
    return a1;
}
