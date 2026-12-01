/* class_14207a490::vf33 @ 0x1417c6510
 * name: class_14207a490::vf33 (vtable); C name class_14207a490__vf33
 * 280 bytes, 11 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c653b (indirect)
 *   0x1417c6560 (indirect)
 *   0x1417c656e (indirect)
 *   0x1417c65f3 sub_14174ee30
 *   0x1417c6610 __security_check_cookie
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14207a490 (slot 33, introduced)
 * vtable slots:
 *   slot 33 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf33(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x5f0_64, f0x5f8_64, f0x600_64, f0x608_64, f0x610_64 */

struct s_1417c6510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6510_32) == 16, "");

// 0x1417c6510 class_14207a490__vf33 (280 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf33(struct class_14207a490 *this, uint16_t a2)
{
    uint32_t v1, v3, v7;
    void *v2;
    uint64_t v4, v5, v8;
    struct s_1417c6510_32 *v6;
    uint32_t local_78;
    uint16_t local_68;

    if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
        v1 = 0;
        for (;;) {
            v2 = (void *)(uint64_t)this->vt;
            local_78 = 17;
            local_68 = a2;
            ((struct class_14207a490_vtbl *)v2)->vf172(this, &local_78, v1) /* likely */;
            v3 = v1 + 1;
            if (v3 != (uint32_t)this->vt->vf171(this) /* likely */) {
                v1 = v3;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)((this->f0x610_64 - this->f0x608_64) >> 3) != 0) {
        v4 = this->f0x608_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            if (v6 == NULL) goto continue_1417c65bd;
            if (a2 <= (uint32_t)((v6->f0x8_64 - v6->f0x0_64) >> 2)) {
                *(uint32_u *)(v6->f0x0_64 + ((uint64_t)a2 << 2)) = 0x3f800000;
            }
        continue_1417c65bd:
            v7 = (uint32_t)v5 + 1;
            v5 = v7;
        } while (v7 < (uint32_t)((this->f0x610_64 - v4) >> 3));
    }
    v8 = this->f0x5f8_64;
    if (this->f0x600_64 <= v8) {
        sub_14174ee30((void *)this + 1520, (uint32_t)(((int64_t)(v8 - this->f0x5f0_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)this->f0x5f8_64 = (uint32_t)a2 - 1;
    this->f0x5f8_64 = this->f0x5f8_64 + 4;
    return;
}
