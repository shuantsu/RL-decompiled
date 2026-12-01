/* class_141c79d88::vf103 @ 0x1406db980
 * name: class_141c79d88::vf103 (vtable); C name class_141c79d88__vf103
 * 125 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406db9c3 (indirect)
 *   0x1406db9e6 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c761f0 u"CancelPending"
 * class: class_141c79d88 (slot 103, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 103 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 103 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 103 of 0x141e67020 vtable_141e67020 [code]
 *   slot 103 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141c79d88__vf103(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79d88::vf100 at 0x1406dae2c, through class_141c79d88::vf103
 * virtual caller (likely): class_141c79d88::vf100 at 0x1406db089, through class_141c79d88::vf103
 * virtual caller (likely): class_141c79d88::vf80 at 0x1406eea48, through class_141c79d88::vf103
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0x960_64 */

struct s_1406db980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1406db980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406db980_32) == 232, "");

struct s_1406db980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1406db980_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406db980_33) == 216, "");

struct s_1406db980_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4288];
    uint64_t f0x10c8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406db980_34) == 4304, "");

// 0x1406db980 class_141c79d88__vf103 (125 bytes)
// likely: that there is no result (heuristic)
void class_141c79d88__vf103(struct class_141c79d88 *this)
{
    struct s_1406db980_32 *v1;
    struct s_1406db980_33 *v2;
    struct s_1406db980_34 *v3, *v5;
    void *v4;

    v1 = (struct s_1406db980_32 *)this->f0x960_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1406db980_33 *)v1->f0xe0_64;
    if (v2 != NULL) {
        v3 = (struct s_1406db980_34 *)v2->f0xd0_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0x10c8_64;
            if (v4 != NULL) {
                VCALL(v4, 80)(v4, u"CancelPending") /* likely */;
                v5 = *(ptr_u *)(*(uint64_u *)(this->f0x960_64 + 224) + 208);
                VCALL(v5, 85)(v5, 0, 0) /* likely */;
            }
        }
    }
    this->f0x960_64 = 0;
    return;
}
