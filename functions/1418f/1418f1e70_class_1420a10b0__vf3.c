/* class_1420a10b0::vf3 @ 0x1418f1e70
 * name: class_1420a10b0::vf3 (vtable); C name class_1420a10b0__vf3
 * 143 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f1e98 sub_1418f1010
 *   0x1418f1eb7 sub_1418f0fa0
 *   0x1418f1ebd sub_141747170
 *   0x1418f1ecb (indirect)
 *   0x1418f1ee8 sub_1418e9a30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a10b0 (slot 3, overrides class_1420a2fe8::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x1420a10b0 vtable_1420a10b0 [code]
 * interface:
 *   signature: i8@rax class_1420a10b0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418e9a30_1; /* likely: accessed elsewhere (types.h) */

struct class_1420a10b0; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x50_64 */

struct s_1418f1e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1e70_32) == 56, "");

// 0x1418f1e70 class_1420a10b0__vf3 (143 bytes)
// likely: the result (heuristic)
int8_t class_1420a10b0__vf3(struct class_1420a10b0 *this, struct s_1418e9a30_1 *a2)
{
    struct s_1418f1e70_32 *v1, *v2;
    void *v3, *v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_1418f1e70_32 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_1418f1010(v1, a2);
        v2 = (struct s_1418f1e70_32 *)this->f0x50_64;
        v3 = (void *)v2->f0x30_64;
        if ((v3 == NULL || *(uint32_u *)v3 == 0) && v2 != NULL) {
            sub_1418f0fa0(v2);
            v4 = (void *)sub_141747170();
            VCALL(v4, 3)(v4, v2) /* likely */;
            this->f0x50_64 = 0;
        }
    }
    this->f0x2c_32 = this->f0x2c_32 + 1;
    sub_1418e9a30((void *)this + 8, a2, 0, 0) /* likely */;
    return 1;
}
