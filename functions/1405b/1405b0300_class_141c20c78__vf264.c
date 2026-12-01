/* class_141c20c78::vf264 @ 0x1405b0300
 * name: class_141c20c78::vf264 (vtable); C name class_141c20c78__vf264
 * 87 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405b0334 sub_1403a6150
 *   0x1405b0342 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c21508 u"Common"
 * class: class_141c20c78 (slot 264, introduced)
 * vtable slots:
 *   slot 264 of 0x141c20c78 vtable_141c20c78 [code]
 * interface:
 *   signature: i64@rax class_141c20c78__vf264(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20c78; /* likely: a class, its layout is in types.h */

struct s_1405b0300_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0300_32) == 8, "");

// 0x1405b0300 class_141c20c78__vf264 (87 bytes)
// likely: the result (heuristic)
uint64_t class_141c20c78__vf264(struct class_141c20c78 *this, uint64_t a2)
{
    uint64_t v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (uint64_t)this->vt->vf261;
    ((fn_t)v1)(this, a2, *(uint64_u *)sub_1403a6150(shadow_0, u"Common", 0)) /* likely */;
    return a2;
}
