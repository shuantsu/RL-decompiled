/* class_1420a0ed8::vf3 @ 0x1418ee5f0
 * name: class_1420a0ed8::vf3 (vtable); C name class_1420a0ed8__vf3
 * 144 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ee618 sub_1418edb70
 *   0x1418ee638 sub_1418edb00
 *   0x1418ee63e sub_141747170
 *   0x1418ee64c (indirect)
 *   0x1418ee669 sub_1418e9a30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0ed8 (slot 3, overrides class_1420a2fe8::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x1420a0ed8 vtable_1420a0ed8 [code]
 * interface:
 *   signature: i8@rax class_1420a0ed8__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418e9a30_1; /* likely: accessed elsewhere (types.h) */

struct class_1420a0ed8; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x50_64 */

struct s_1418ee5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1418ee5f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ee5f0_32) == 64, "");

struct s_1418ee5f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ee5f0_33) == 28, "");

// 0x1418ee5f0 class_1420a0ed8__vf3 (144 bytes)
// likely: the result (heuristic)
int8_t class_1420a0ed8__vf3(struct class_1420a0ed8 *this, struct s_1418e9a30_1 *a2)
{
    struct s_1418ee5f0_32 *v1, *v2;
    struct s_1418ee5f0_33 *v3;
    void *v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_1418ee5f0_32 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_1418edb70(v1, a2);
        v2 = (struct s_1418ee5f0_32 *)this->f0x50_64;
        v3 = (struct s_1418ee5f0_33 *)v2->f0x38_64;
        if ((v3 == NULL || v3->f0x18_32 == 0) && v2 != NULL) {
            sub_1418edb00(v2);
            v4 = (void *)sub_141747170();
            VCALL(v4, 3)(v4, v2) /* likely */;
            this->f0x50_64 = 0;
        }
    }
    this->f0x2c_32 = this->f0x2c_32 + 1;
    sub_1418e9a30((void *)this + 8, a2, 0, 0) /* likely */;
    return 1;
}
