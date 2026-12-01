/* sub_1405cef90 @ 0x1405cef90
 * 204 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ca4e0
 * calls:
 *   0x1405cefd2 sub_140605e10
 *   0x1405ceffe _errno (import)
 *   0x1405cf014 memcpy (import)
 *   0x1405cf023 memset (import)
 *   0x1405cf028 _errno (import)
 *   0x1405cf034 _invalid_parameter_noinfo (import)
 *   0x1405cf043 sub_1405cecd0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c570 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1405cef90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c570; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x18_32, f0x28_64, f0x30_64, f0x38_64 */

struct s_1405cef90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cef90_1) == 64, "");

// 0x1405cef90 sub_1405cef90 (204 bytes)
// likely: the result (heuristic)
struct class_141c3c570 *sub_1405cef90(struct class_141c3c570 *this, struct s_1405cef90_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    this->f0x10_8 = a2->f0x10_8;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x28_64 = a2->f0x28_64;
    this->f0x30_64 = a2->f0x30_64;
    v1 = sub_140605e10((void *)this + 32, a2->f0x30_64);
    this->f0x38_64 = v1;
    v2 = a2->f0x38_64;
    if (v2 == 0) {
        sub_1405cecd0((void *)this + 64, (void *)a2 + 64);
        return this;
    }
    v3 = a2->f0x30_64 << 2;
    v4 = this->f0x30_64 << 2;
    if (v3 == 0) {
        sub_1405cecd0((void *)this + 64, (void *)a2 + 64);
        return this;
    }
    if (v1 != 0) {
        if (v4 >= v3) {
            memcpy(v1, v2, v3) /* likely */;
            sub_1405cecd0((void *)this + 64, (void *)a2 + 64);
            return this;
        }
        memset(v1, 0, v4) /* likely */;
        *(uint32_u *)_errno() /* likely */ = 34;
    } else {
        *(uint32_u *)_errno(v4, v2, v3) /* likely */ = 22;
    }
    _invalid_parameter_noinfo() /* likely */;
    sub_1405cecd0((void *)this + 64, (void *)a2 + 64);
    return this;
}
