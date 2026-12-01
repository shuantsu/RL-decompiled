/* class_141e3f268::vf171 @ 0x140db5800
 * name: class_141e3f268::vf171 (vtable); C name class_141e3f268__vf171
 * 161 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db5809 sub_140daeee0
 *   0x140db5888 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 171, overrides _purecall) [likely]
 * vtable slots:
 *   slot 171 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf171(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x340_64, f0x348_32, f0x34c_32, f0x360_64, f0x368_32, f0x36c_32, f0x370_32, f0x374_32 */

struct s_140db5800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5800_32) == 24, "");

// 0x140db5800 class_141e3f268__vf171 (161 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf171(struct class_141e3f268 *this)
{
    struct s_140db5800_32 *v1;
    uint64_t v2;
    void *v3;

    sub_140daeee0(this);
    if (this->f0x68_32 != 0) {
        v1 = (struct s_140db5800_32 *)this->f0x60_64;
        if (v1 != NULL) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v2 = this->f0x60_64 + 20;
            *(uint32_u *)v2 = *(uint32_u *)v2 + this->f0x36c_32;
        }
    }
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 172)(v3, this->f0x368_32, this->f0x370_32, this->f0x348_32, this->f0x36c_32, this->f0x360_64, this->f0x374_32, this->f0x340_64, this->f0x34c_32) /* likely */;
    this->f0x360_64 = 0;
    this->f0x340_64 = 0;
    return;
}
