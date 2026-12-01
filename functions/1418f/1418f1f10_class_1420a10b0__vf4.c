/* class_1420a10b0::vf4 @ 0x1418f1f10
 * name: class_1420a10b0::vf4 (vtable); C name class_1420a10b0__vf4
 * 116 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f1f5d (indirect)
 *   0x1418f1f72 sub_1418f10a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * class: class_1420a10b0 (slot 4, overrides class_1420a2fe8::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x1420a10b0 vtable_1420a10b0 [code]
 * interface:
 *   signature: i8@rax class_1420a10b0__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a10b0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x2c_32, f0x50_64 */

struct s_1418f1f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1f10_1) == 63, "");

struct s_1418f10a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418f1f10 class_1420a10b0__vf4 (116 bytes)
// likely: the result (heuristic)
int8_t class_1420a10b0__vf4(struct class_1420a10b0 *this, struct s_1418f1f10_1 *a2)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1418f10a0_0 *v4;

    this->f0x2c_32 = this->f0x2c_32 + 1;
    v1 = a2->f0x3c_16;
    if (v1 != 0xffff) {
        v2 = a2->f0x10_32;
        if (((uint8_t)v2 & 2) == 0) {
            a2->f0x10_32 = v2 | 2;
            v3 = *(uint64_u *)&g_14255b968;
            if (v3 != 0) {
                ((fn_t)v3)(a2->f0x8_64, this->f0x18_64 + (uint64_t)v1 * 24) /* likely */;
            }
        }
    }
    v4 = (struct s_1418f10a0_0 *)this->f0x50_64;
    if (v4 != NULL && a2->f0x3e_8 != 2) {
        sub_1418f10a0(v4, a2);
    }
    return 1;
}
