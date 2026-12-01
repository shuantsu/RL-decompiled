/* sub_14177b9e0 @ 0x14177b9e0
 * 156 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177ba08 sub_141747170
 *   0x14177ba1f (indirect)
 *   0x14177ba44 memcpy (import)
 *   0x14177ba50 sub_141747170
 *   0x14177ba5f (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14177b9e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177b9e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b9e0_0) == 20, "");

// 0x14177b9e0 sub_14177b9e0 (156 bytes)
// likely: the result (heuristic)
uint64_t sub_14177b9e0(struct s_14177b9e0_0 *a1)
{
    uint64_t rax; // = rax at entry
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if (0.0f >= a1->f0x10_f32) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v1 = a1->f0x4_32;
    a1->f0x0_32 = v1;
    if (v1 == 0) {
        rax = v1;
        return (rax & 0xffffffffffffff00) | 0;
    }
    v2 = (void *)sub_141747170();
    v3 = VCALL(v2, 0)(v2, (uint64_t)a1->f0x0_32 << 2, 64) /* likely */;
    if (v3 == 0) {
        return v3;
    }
    v4 = memcpy(v3, a1->f0x8_64, (uint64_t)a1->f0x4_32 << 2) /* likely */;
    if (a1->f0x8_64 != 0) {
        v5 = (void *)sub_141747170();
        v4 = VCALL(v5, 3)(v5, a1->f0x8_64) /* likely */;
        a1->f0x8_64 = 0;
    }
    a1->f0x8_64 = v3;
    return (v4 & 0xffffffffffffff00) | 1;
}
