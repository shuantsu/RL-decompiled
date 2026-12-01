/* sub_14135e770 @ 0x14135e770
 * 119 bytes, 12 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e7a5 ReleaseMutex (import)
 *   0x14135e7b4 ReleaseSemaphore (import)
 *   0x14135e7ca sub_14135cd40
 *   0x14135e7d7 sub_14135cf90
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14135e770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135e770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e770_0) == 16, "");

struct s_14135e770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135e770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e770_1) == 24, "");

struct s_14135e770_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e770_32) == 4, "");

// 0x14135e770 sub_14135e770 (119 bytes)
// likely: the result (heuristic)
uint64_t sub_14135e770(struct s_14135e770_0 *a1, struct s_14135e770_1 *a2)
{
    uint32_t v1;
    struct s_14135e770_32 *v2;
    uint64_t v3, v4;

    a1->f0xc_32 = a1->f0xc_32 - 1;
    v1 = a1->f0xc_32;
    v2 = (struct s_14135e770_32 *)a2->f0x10_64;
    if (v2 != NULL) {
        v2->f0x0_32 = v2->f0x0_32 + 1;
    }
    v3 = a1->f0x0_64;
    if (a1->f0x8_8 == 0) {
        v4 = ReleaseSemaphore(v3, 1, 0) /* likely */;
    } else {
        v4 = ReleaseMutex(v3) /* likely */;
    }
    if ((uint32_t)v4 != 0 && v1 == 0) {
        if (v2 == NULL) {
            return v4;
        }
        v4 = sub_14135cd40(v2);
    }
    if (v2 == NULL) {
        return v4;
    }
    v4 = sub_14135cf90(v2);
    return v4;
}
