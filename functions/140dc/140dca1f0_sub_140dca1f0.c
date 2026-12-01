/* sub_140dca1f0 @ 0x140dca1f0
 * 173 bytes, 18 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dca241 sub_14082a7f0
 * tail calls:
 *   CallNextHookEx (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510690 g_142510690 read 4
 *   0x142510738 g_142510738 read 8
 * interface:
 *   signature: i64@rax sub_140dca1f0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dca1f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140dca1f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dca1f0_32) == 1912, "");

struct s_140dca1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dca1f0_33) == 120, "");

// 0x140dca1f0 sub_140dca1f0 (173 bytes)
// likely: the result (heuristic)
uint64_t sub_140dca1f0(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_140dca1f0_32 *v3;
    struct s_140dca1f0_33 *v4;

    if (a1 != 0) {
        v1 = a1;
    } else {
        if (a2 != 256 && a2 != 257) {
            return CallNextHookEx(*(uint64_u *)&g_142510738, 0, a2, a3) /* likely */;
        }
        v2 = *(uint32_u *)a3;
        if (v2 != 91 && v2 != 92) {
            return CallNextHookEx(*(uint64_u *)&g_142510738, 0, a2, a3) /* likely */;
        }
        v3 = *(ptr_u *)&g_1424fb810;
        if (v3 != NULL) {
            v4 = (struct s_140dca1f0_33 *)v3->f0x770_64;
            if (v4 != NULL && v4->f0x70_64 != 0) {
                if ((uint32_t)sub_14082a7f0(v4) != 0) {
                    v5 = 1;
                    if (*(uint32_u *)&g_1423c1728 == 0 || v5 == 0 || *(uint32_u *)&g_142510690 == 0) {
                        return CallNextHookEx(*(uint64_u *)&g_142510738, 0, a2, a3) /* likely */;
                    }
                    return 1;
                }
            }
        }
        v5 = 0;
        if (*(uint32_u *)&g_1423c1728 != 0 && v5 != 0 && *(uint32_u *)&g_142510690 != 0) {
            return 1;
        }
        v1 = 0;
    }
    return CallNextHookEx(*(uint64_u *)&g_142510738, v1, a2, a3) /* likely */;
}
