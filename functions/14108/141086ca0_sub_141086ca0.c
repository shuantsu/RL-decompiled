/* sub_141086ca0 @ 0x141086ca0
 * 291 bytes, 23 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141086cb9 (indirect)
 *   0x141086cd8 sub_141086150
 *   0x141086d3a (indirect)
 *   0x141086d52 (indirect)
 *   0x141086d69 sub_1410868a0
 *   0x141086d8d (indirect)
 *   0x141086da0 (indirect)
 *   0x141086dae sub_1410863d0
 * tail calls:
 *   sub_1410863d0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21100 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141086ca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x34_32, f0x58_64, f0x60_64, f0x68_32, f0x6c_32, f0x7e_8 */

struct s_141086ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_141086ca0_33 * */
    uint8_t _pad_0x290[109];
    uint8_t f0x2fd_8;
    uint8_t _pad_0x2fe[58];
    uint64_t f0x338_64;
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086ca0_32) == 836, "");

struct s_141086ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086ca0_33) == 16, "");

// 0x141086ca0 sub_141086ca0 (291 bytes)
// likely: the result (heuristic)
uint64_t sub_141086ca0(struct class_141f21100 *this, uint64_t a2)
{
    uint64_t v1, v4;
    struct s_141086ca0_32 *v2;
    uint8_t v3;
    uint32_t v5, v7;
    void *v6, *v8;

    if ((this->f0x7e_8 & 4) != 0) {
        return sub_1410863d0(this);
    }
    if (this->f0x58_64 == 0) {
        v1 = sub_141086150(this, a2, 0);
        if ((uint32_t)v1 != 1) {
            return v1;
        }
        v2 = (struct s_141086ca0_32 *)this->f0x18_64;
        v3 = 0;
        if (((uint8_t)(*(uint32_u *)(v2->f0x288_64 + 12) >> 1) & 1) != 0) {
            if ((v2->f0x2fd_8 & 0x40) == 0) {
                v4 = v2->f0x338_64;
                v5 = v2->f0x340_32;
                this->f0x68_32 = v5;
                if (v4 == 0 || v5 == 0) {
                    this->f0x7e_8 = this->f0x7e_8 & 0xfd;
                } else {
                    v6 = (void *)(uint64_t)this->vt;
                    this->f0x7e_8 = this->f0x7e_8 | 0x12;
                    v1 = ((struct class_141f21100_vtbl *)v6)->vf36__purecall(this, v4) /* likely */;
                    if ((uint32_t)v1 != 1) {
                        return v1;
                    }
                    v1 = this->vt->vf38(this, v4, 1) /* likely */;
                    if ((uint32_t)v1 != 1) {
                        return v1;
                    }
                    if ((this->f0x7e_8 & 0x40) == 0) {
                        v1 = sub_1410868a0(this, this->f0x68_32);
                        if ((uint32_t)v1 != 1) {
                            return v1;
                        }
                    }
                    v7 = this->f0x34_32;
                    this->f0x60_64 = this->f0x60_64 + v7;
                    this->f0x68_32 = this->f0x68_32 - v7;
                    this->f0x6c_32 = this->f0x6c_32 + v7;
                    v3 = 1;
                }
            }
        }
        v8 = (void *)this->f0x58_64;
        v1 = VCALL(v8, 11)(v8) /* likely */;
        if ((uint32_t)v1 == 1 && v3 == 0) {
            v1 = this->vt->vf40(this) /* likely */;
            if ((uint32_t)v1 == 1) {
                v1 = sub_1410863d0(this);
            }
        }
    } else {
        v1 = this->vt->vf40(this) /* likely */;
        if ((uint32_t)v1 == 1) {
            return sub_1410863d0(this);
        }
    }
    return v1;
}
