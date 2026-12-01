/* class_142011a40::vf94 @ 0x1413e94c0
 * name: class_142011a40::vf94 (vtable); C name class_142011a40__vf94
 * 293 bytes, 4 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e94e7 (indirect)
 *   0x1413e9517 (indirect)
 *   0x1413e957c (indirect)
 *   0x1413e9590 sub_141360210
 *   0x1413e95bd (indirect)
 *   0x1413e95ce __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: class_142011a40 (slot 94, overrides class_142010d80::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf94(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h */

struct s_1413e94c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e94c0_32) == 32, "");

// 0x1413e94c0 class_142011a40__vf94 (293 bytes)
// likely: the result (heuristic)
void *class_142011a40__vf94(struct class_142011a40 *this, void *a2)
{
    void *v1, *v2;
    struct s_1413e94c0_32 *v3;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)this->vt->vf124_Bytes(this) /* likely */;
    *(uint64_u *)local_58 = 0x3f800000;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)local_48 = 0x3f80000000000000;
    *(uint64_u *)&local_48[8] = 0;
    if (v1 == NULL) {
        v2 = (void *)(uint64_t)this->vt;
        local_38 = 0x3f800000;
        local_28 = 0x3f80000000000000;
        ((struct class_142011a40_vtbl *)v2)->vf62(this, a2, &local_38) /* likely */;
    } else {
        v3 = (struct s_1413e94c0_32 *)VCALL(v1, 2)(v1, 0.0078125) /* likely */;
        *(uint32_u *)local_58 = v3->f0x0_32;
        *(uint32_u *)&local_58[4] = v3->f0x4_32;
        *(uint32_u *)&local_58[8] = v3->f0x8_32;
        *(uint32_u *)&local_58[12] = v3->f0xc_32;
        *(uint32_u *)local_48 = v3->f0x10_32;
        *(uint32_u *)&local_48[4] = v3->f0x14_32;
        *(uint32_u *)&local_48[8] = v3->f0x18_32;
        *(uint32_u *)&local_48[12] = v3->f0x1c_32;
        VCALL(v1, 94)(v1, &local_38) /* likely */;
        sub_141360210(local_58, a2, &local_38);
    }
    return a2;
}
