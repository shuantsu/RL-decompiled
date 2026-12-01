/* class_141bc1ad8::vf79 @ 0x1404cbc10
 * name: class_141bc1ad8::vf79 (vtable); C name class_141bc1ad8__vf79
 * 382 bytes, 14 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cbc70 sub_1404fb520
 *   0x1404cbc84 (indirect)
 *   0x1404cbc92 sub_1404fb520
 *   0x1404cbca4 (indirect)
 *   0x1404cbcbf void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1404cbcd5 sub_140324820
 *   0x1404cbcf6 (indirect)
 *   0x1404cbd1e sub_1404fbb90
 *   0x1404cbd36 sub_1404fbb90
 *   0x1404cbd5b sub_1404d0f60
 *   0x1404cbd68 (indirect)
 *   0x1404cbd75 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141bb3c80 u"Missing function input '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 *   0x141bd2c10 g_141bd2c10 read|addr|indexed 4
 * class: class_141bc1ad8 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc1ad8 vtable_141bc1ad8 [code]
 * interface:
 *   signature: i64@rax class_141bc1ad8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc1ad8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xc0_64, f0xf8_64, f0x100_32, f0x128_8, f0x140_8, f0x140_32 */

struct s_1404cbc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cbc10_32) == 72, "");

// 0x1404cbc10 class_141bc1ad8__vf79 (382 bytes)
// likely: the result (heuristic)
uint64_t class_141bc1ad8__vf79(struct class_141bc1ad8 *this, void *a2)
{
    struct s_1404cbc10_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6, v7, v8;
    uint32_t v4, v9;
    uint8_t local_638[8];
    uint64_t local_630;
    uint64_t local_628;
    uint8_t local_620[1528];

    v1 = (struct s_1404cbc10_32 *)this->f0xc0_64;
    if (v1 != NULL) {
        v2 = this->f0x140_32;
        if ((v2 & 2) == 0) {
            if ((v2 & 1) == 0 || v1->f0x40_64 != this->f0x40_64) {
                VCALL(a2, 8)(a2, local_638) /* likely */;
                sub_1404fb520((void *)this + 192, a2, /*out rax*/ &v3);
                v4 = v3;
                VCALL(a2, 7)(a2, local_638) /* likely */;
                eh_vector_destructor_iterator(local_620, 80, 19, sub_1402d3a90);
                local_628 = 0;
                v5 = local_630;
                if (v5 != 0) {
                    sub_140324820(v5) /* likely */;
                }
            } else {
                sub_1404fb520((void *)this + 192, a2, /*out rax*/ &v6);
                v4 = v6;
            }
            v7 = VCALL(a2, 5)(a2, v4, *(uint32_u *)(g_141bd2c10 + ((uint64_t)this->f0x128_8 << 2))) /* likely */;
            return v7;
        }
    }
    if ((this->f0x140_8 & 3) != 0) {
        v8 = *(uint64_u *)(*(uint64_u *)a2 + 40);
        v9 = *(uint32_u *)(g_141bd2c10 + ((uint64_t)this->f0x128_8 << 2));
        v7 = ((fn_t)v8)(a2, (uint32_t)sub_1404d0f60(this, a2), v9) /* likely */;
        return v7;
    }
    if (this->f0x100_32 == 0) {
        v7 = sub_1404fbb90(a2, u"Missing function input '%s'", &g_141a682c0) /* likely */;
        return v7;
    }
    v7 = sub_1404fbb90(a2, u"Missing function input '%s'", this->f0xf8_64) /* likely */;
    return v7;
}
