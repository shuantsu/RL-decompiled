/* class_141bf0350::vf191 @ 0x140556b00
 * name: class_141bf0350::vf191 (vtable); C name class_141bf0350__vf191
 * 210 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140556b0d class_141b7eaa0::vf191
 *   0x140556b1b sub_14094d1d0
 *   0x140556b89 sub_14094d1d0
 *   0x140556bb0 sub_14094d1d0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141bf0350 (slot 191, overrides class_141b7eaa0::vf191) [likely]
 * vtable slots:
 *   slot 191 of 0x141bf0350 vtable_141bf0350 [code]
 * interface:
 *   signature: i64@rax class_141bf0350__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0350; /* likely: a class, its layout is in types.h; fields used here: f0x2a8_32, f0x2e8_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140556b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64; /* struct class_789 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556b00_32) == 1104, "");

struct s_140556b00_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64; /* struct class_789 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556b00_16) == 1104, "");

struct s_140556b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64; /* struct class_789 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556b00_33) == 1104, "");

// 0x140556b00 class_141bf0350__vf191 (210 bytes)
// likely: the result (heuristic)
uint64_t class_141bf0350__vf191(struct class_141bf0350 *this, uint32_t a2)
{
    void *v1;
    struct class_141bf0350 *v2, *v4;
    struct s_140556b00_16 *v3;

    class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2);
    v1 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1096);
    if (v1 == NULL) {
        v1 = (void *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
        *(ptr_u *)(v1 + 1096) = this;
    } else {
        v2 = NULL;
        for (;;) {
            if (v1 == this) {
                return (uint64_t)v2;
            }
            if (!(this->f0x2a8_f32 > *(float_u *)(v1 + 680))) goto continue_140556b4d;
            if (v2 == NULL) {
                v3 = (struct s_140556b00_16 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                v3->f0x448_64 = (uint64_t)this;
                this->f0x2e8_64 = (uint64_t)v1;
                return (uint64_t)v3;
            }
            v2->f0x2e8_64 = (uint64_t)this;
            this->f0x2e8_64 = (uint64_t)v1;
            return (uint64_t)v2;
        continue_140556b4d:
            v4 = *(ptr_u *)(v1 + 744);
            if (v4 != NULL) {
                v2 = (struct class_141bf0350 *)v1;
                v1 = (void *)v4;
            } else {
                break;
            }
        }
        *(ptr_u *)(v1 + 744) = this;
    }
    this->f0x2e8_64 = 0;
    return (uint64_t)v1;
}
