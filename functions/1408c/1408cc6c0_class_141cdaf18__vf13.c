/* class_141cdaf18::vf13 @ 0x1408cc6c0
 * name: class_141cdaf18::vf13 (vtable); C name class_141cdaf18__vf13
 * 84 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cc6d0 sub_1403b6a50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdaf18 (slot 13, overrides sub_1403b6a50; also inherited by 15 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141cdaf18 vtable_141cdaf18 [code]
 *   slot 13 of 0x141cdb210 vtable_141cdb210 [code]
 *   slot 13 of 0x141cdb508 vtable_141cdb508 [code]
 *   slot 13 of 0x141cdb800 vtable_141cdb800 [code]
 *   slot 13 of 0x141cdbaf8 vtable_141cdbaf8 [code]
 *   slot 13 of 0x141cdbdf0 vtable_141cdbdf0 [code]
 *   slot 13 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 *   slot 13 of 0x141cdc3f0 vtable_141cdc3f0 [code]
 *   slot 13 of 0x141cdc6e8 vtable_141cdc6e8 [code]
 *   slot 13 of 0x141cdc9e0 vtable_141cdc9e0 [code]
 *   slot 13 of 0x141cdccd8 vtable_141cdccd8 [code]
 *   slot 13 of 0x141cdcfd0 vtable_141cdcfd0 [code]
 *   slot 13 of 0x141ee3700 vtable_141ee3700 [code]
 *   slot 13 of 0x141ee39f8 vtable_141ee39f8 [code]
 *   slot 13 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 *   slot 13 of 0x141ee3fe8 vtable_141ee3fe8 [code]
 * interface:
 *   signature: i64@rax class_141cdaf18__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cc6c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc6c0_1) == 12, "");

struct class_141cdaf18; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x6c_32, f0xf8_32, f0xfc_32 */

// 0x1408cc6c0 class_141cdaf18__vf13 (84 bytes)
// likely: the result (heuristic)
uint64_t class_141cdaf18__vf13(struct class_141cdaf18 *this, struct s_1408cc6c0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 <= 575) {
        v2 = this->f0xf8_32;
        if (v2 != 0xff676981) {
            v3 = this->f0xfc_32;
            if (v3 == 0xff676981) {
                v1 = v3;
            } else {
                this->f0x68_32 = v2;
                this->f0x6c_32 = v3;
                this->f0xf8_32 = 0xff676981;
                v1 = v3;
            }
        }
    }
    return v1;
}
