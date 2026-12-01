/* class_141d395d8::vf42 @ 0x140ad9df0
 * name: class_141d395d8::vf42 (vtable); C name class_141d395d8__vf42
 * 286 bytes, 9 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad9e0f sub_140afae90
 *   0x140ad9e20 (indirect)
 *   0x140ad9e34 sub_14038f5c0
 *   0x140ad9e4d class_141d2e888::class_141d2e888
 *   0x140ad9e8f class_141d39000::class_141d39000
 *   0x140ad9ed4 (indirect)
 *   0x140ad9ee9 (indirect)
 *   0x140ad9ef1 sub_140b29970
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39008 g_141d39008 stored
 * class: class_141d395d8 (slot 42, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 42 of 0x141d395d8 vtable_141d395d8 [code]
 * interface:
 *   signature: i64@rax class_141d395d8__vf42(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1b0_64 */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad9df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ab9220_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad9df0_32) == 112, "");

struct class_141d39008; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_32, f0x228_64, f0x230_32, f0x234_32 */

struct s_140ab9220_1; /* likely: accessed elsewhere (types.h) */

struct s_140ad9df0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad9df0_33) == 144, "");

// 0x140ad9df0 class_141d395d8__vf42 (286 bytes)
// likely: the result (heuristic)
uint64_t class_141d395d8__vf42(struct class_141d395d8 *this, uint32_t a2)
{
    struct s_140ad9df0_32 *v1;
    struct class_141d39008 *v2;

    v1 = (struct s_140ad9df0_32 *)sub_140afae90(this->f0x8_64, 0);
    if ((uint32_t)this->vt->vf41(this, v1) /* likely */ == 0) {
        return 0;
    }
    v2 = (struct class_141d39008 *)sub_14038f5c0(568) /* likely */;
    if (v2 != NULL) {
        class_141d2e888__ctor((struct class_141d2e888 *)v2, v1->f0x68_64);
        v2->f0x18_32 = 0;
        v2->f0x20_64 = 0;
        v2->f0x88_64 = 0;
        v2->f0x90_64 = 0;
        v2->f0xa8_32 = v2->f0xa8_32 & 0xfffffffe;
        v2->f0x98_64 = 0;
        v2->f0xa0_64 = 0;
        v2->vt = (void *)&g_141d39008;
        class_141d39000__ctor((struct class_141d39000 *)((uint64_t)v2 + 184));
        v2->f0x228_64 = 0;
        v2->f0x230_32 = 0xffffffff;
        v2->f0x234_32 = 0;
    }
    v2->f0x234_32 = *(uint32_u *)(this->f0x1b0_64 + 140) & 1;
    if ((uint32_t)this->vt->vf55(this, (void *)v2 + 184) /* likely */ != 0) {
        sub_140b29970(v2, a2);
        return (uint64_t)v2;
    }
    v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
    return 0;
}
