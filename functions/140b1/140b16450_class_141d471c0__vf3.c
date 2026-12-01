/* class_141d471c0::vf3 @ 0x140b16450
 * name: class_141d471c0::vf3 (vtable); C name class_141d471c0__vf3
 * 364 bytes, 19 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbf80
 * calls:
 *   0x140b164b1 (indirect)
 *   0x140b164c9 (indirect)
 *   0x140b164e1 (indirect)
 *   0x140b164f0 sub_14038f5c0
 *   0x140b16530 sub_14038f5c0
 *   0x140b16545 class_141b8b9a0::class_141b8b9a0
 *   0x140b1655c sub_140b0ef10
 *   0x140b16577 sub_140b2a5f0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d47170 g_141d47170 stored
 *   0x141d50780 g_141d50780 stored
 *   0x1424f69e4 g_1424f69e4 read 4
 * class: class_141d471c0 (slot 3, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 3 of 0x141d471c0 vtable_141d471c0 [code]
 * interface:
 *   signature: i32@rax class_141d471c0__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d471c0; /* likely: a class, its layout is in types.h; fields used here: f0xc4_32, f0x1b0_64, f0x1c8_64, f0x1d0_64, f0x1d8_64 */

struct s_140b16450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16450_32) == 104, "");

struct s_140b16450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16450_33) == 416, "");

struct class_141d47170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64 */

struct class_141d50780; /* likely: a class, its layout is in types.h */

// 0x140b16450 class_141d471c0__vf3 (364 bytes)
// likely: the result (heuristic)
int32_t class_141d471c0__vf3(struct class_141d471c0 *this)
{
    struct s_140b16450_32 *v1;
    void *v2, *v3, *v4;
    struct class_141d47170 *v5;
    struct class_141d50780 *v6;
    uint32_t v7;

    if (*(uint32_u *)&g_1424f69e4 != 0) {
        if (this->f0x1c8_64 == 0) {
            v1 = (struct s_140b16450_32 *)this->f0x1b0_64;
            if (v1 != NULL) {
                this->f0x1c8_64 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)v1->f0x60_64 + 408);
            }
        }
    }
    v2 = (void *)this->f0x1c8_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = (void *)VCALL(v2, 97)(v2, 0, 0) /* likely */;
    if (v3 == NULL) {
        return 1;
    }
    v4 = (void *)VCALL(v3, 0)(v3) /* likely */;
    if (v4 == NULL) {
        return 1;
    }
    if ((uint32_t)VCALL(v4, 39)(v4) /* likely */ == 0) {
        return 1;
    }
    v5 = (struct class_141d47170 *)sub_14038f5c0(56) /* likely */;
    if (v5 != NULL) {
        v5->f0x10_64 = 0;
        v5->f0x18_64 = 0;
        v5->f0x20_32 = v5->f0x20_32 & 0xfffffffe;
        v5->f0x28_64 = 0;
        v5->vt = (void *)&g_141d47170;
        v5->f0x30_64 = (uint64_t)this;
    }
    this->f0x1d0_64 = (uint64_t)v5;
    v6 = (struct class_141d50780 *)sub_14038f5c0(792) /* likely */;
    if (v6 != NULL) {
        class_141b8b9a0__ctor((struct class_141b8b9a0 *)v6);
        v6->vt = (void *)&g_141d50780;
        sub_140b0ef10((void *)v6 + 632);
    }
    this->f0x1d8_64 = (uint64_t)v6;
    sub_140b2a5f0(this, this->f0xc4_32);
    if (this->f0x1d0_64 == 0 || this->f0x1d8_64 == 0) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    return v7;
}
