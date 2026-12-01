/* sub_1416e0a60 @ 0x1416e0a60
 * 157 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0aac fopen (import)
 *   0x1416e0ae0 fseek (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420104d8 "rb"
 * interface:
 *   signature: i32@rax sub_1416e0a60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e0a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0a60_0) == 80, "");

// 0x1416e0a60 sub_1416e0a60 (157 bytes)
// likely: the result (heuristic)
int32_t sub_1416e0a60(struct s_1416e0a60_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a3 == 0) {
        if (a2 == 0) {
            if (a1->f0x48_64 != a2) {
                v1 = (uint32_t)-(int32_t)((uint32_t)fseek(a1->f0x48_64, (uint32_t)a2, a3) /* likely */ != 0) & 2;
                return v1;
            }
            return 0;
        }
    }
    if (a1->f0x48_64 != 0) {
        v1 = (uint32_t)-(int32_t)((uint32_t)fseek(a1->f0x48_64, (uint32_t)a2, a3) /* likely */ != 0) & 2;
        return v1;
    }
    v2 = fopen(a1->f0x20_64, "rb") /* likely */;
    a1->f0x48_64 = v2;
    if (-(int32_t)-(int32_t)(v2 != 0) == 1) {
        v1 = (uint32_t)-(int32_t)((uint32_t)fseek(a1->f0x48_64, (uint32_t)a2, a3) /* likely */ != 0) & 2;
        return v1;
    }
    return 1;
}
