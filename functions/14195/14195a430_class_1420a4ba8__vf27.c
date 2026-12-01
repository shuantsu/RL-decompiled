/* class_1420a4ba8::vf27 @ 0x14195a430
 * name: class_1420a4ba8::vf27 (vtable); C name class_1420a4ba8__vf27
 * 168 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195a47e (indirect)
 *   0x14195a4a1 (indirect)
 * tail calls:
 *   sub_141936fc0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a4ba8 (slot 27, introduced)
 * vtable slots:
 *   slot 27 of 0x1420a4ba8 vtable_1420a4ba8 [code]
 * interface:
 *   signature: void class_1420a4ba8__vf27(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4ba8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64, f0x50_64, f0x68_64, f0x78_8 */

struct s_14195a430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a430_32) == 16, "");

struct s_14195a430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8848];
    uint64_t f0x2290_64; /* pointer */
    uint8_t _pad_0x2298[24];
    uint64_t f0x22b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a430_33) == 8888, "");

// 0x14195a430 class_1420a4ba8__vf27 (168 bytes)
// likely: that there is no result (heuristic)
void class_1420a4ba8__vf27(struct class_1420a4ba8 *this)
{
    void *v1;
    struct s_14195a430_33 *v2, *v3;

    *(uint64_u *)(this->f0x48_64 + 8) = this->f0x50_64;
    *(uint64_u *)this->f0x50_64 = this->f0x48_64;
    this->f0x50_64 = (uint64_t)&this->f0x48_64;
    this->f0x48_64 = (uint64_t)&this->f0x48_64;
    v1 = (void *)this->f0x68_64;
    v2 = (struct s_14195a430_33 *)this->f0x8_64;
    if ((this->f0x78_8 & 8) == 0) {
        if (v1 != NULL) {
            VCALL(v1, 1)(v1, 0, (void *)this + 72) /* likely */;
            *(uint64_u *)v1 = v2->f0x22b0_64;
            v2->f0x22b0_64 = (uint64_t)v1;
        }
    } else if (v1 != NULL) {
        VCALL(v1, 1)(v1, 0, (void *)this + 72) /* likely */;
        *(uint64_u *)v1 = v2->f0x2290_64;
        v2->f0x2290_64 = (uint64_t)v1;
    }
    v3 = (struct s_14195a430_33 *)this->f0x8_64;
    this->f0x68_64 = 0;
    sub_141936fc0(v3, this); return;
}
