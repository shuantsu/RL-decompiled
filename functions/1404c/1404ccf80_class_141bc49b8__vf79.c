/* class_141bc49b8::vf79 @ 0x1404ccf80
 * name: class_141bc49b8::vf79 (vtable); C name class_141bc49b8__vf79
 * 383 bytes, 12 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2fe0
 * calls:
 *   0x1404cd015 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1404cd023 (indirect)
 *   0x1404cd039 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1404cd04d sub_140324820
 *   0x1404cd072 sub_1404d0870
 *   0x1404cd08b (indirect)
 *   0x1404cd0a5 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1404cd0bf sub_140324820
 *   0x1404cd0d3 sub_1404fbb90
 *   0x1404cd0e3 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141bb35e0 u"Missing Material Function"
 *   0x141bb3618 u"Invalid function output"
 * class: class_141bc49b8 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc49b8 vtable_141bc49b8 [code]
 * interface:
 *   signature: i64@rax class_141bc49b8__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc49b8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xd8_64, f0xe0_32 */

struct s_1404d0870_0; /* likely: accessed elsewhere (types.h) */

// 0x1404ccf80 class_141bc49b8__vf79 (383 bytes)
// likely: the result (heuristic)
uint64_t class_141bc49b8__vf79(struct class_141bc49b8 *this, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint64_t local_c68;
    uint64_t local_c58;
    uint64_t local_c50;
    uint64_t local_c48;
    uint8_t local_c40[1528];
    uint8_t local_648[8];
    uint64_t local_640;
    uint64_t local_638;
    uint8_t local_630[1528];

    if (this->f0xc0_64 != 0) {
        if (a3 >= 0 && a3 < (int32_t)this->f0xe0_32) {
            v1 = *(uint64_u *)(*(uint64_u *)a2 + 56);
            local_c58 = (uint64_t)this;
            local_c50 = 0;
            local_c48 = 0;
            local_c68 = (uint64_t)sub_1402d3a90;
            eh_vector_constructor_iterator(local_c40, 80, 19, sub_1404c3490);
            ((fn_t)v1)(a2, &local_c58) /* likely */;
            eh_vector_destructor_iterator(local_c40, 80, 19, sub_1402d3a90);
            local_c48 = 0;
            v2 = local_c50;
            if (v2 != 0) {
                sub_140324820(v2) /* likely */;
            }
            v3 = sub_1404d0870(this->f0xc0_64, a2, ((int64_t)a3 << 6) + this->f0xd8_64, (void *)this + 200);
            VCALL(a2, 8)(a2, local_648) /* likely */;
            eh_vector_destructor_iterator(local_630, 80, 19, sub_1402d3a90);
            local_638 = 0;
            v4 = local_640;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
            }
            return (uint32_t)v3;
        }
        v5 = (uint64_t)u"Invalid function output";
    } else {
        v5 = (uint64_t)u"Missing Material Function";
    }
    v6 = sub_1404fbb90(a2, v5) /* likely */;
    return v6;
}
