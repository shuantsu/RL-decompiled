/* class_141f21100::vf40 @ 0x141086480
 * name: class_141f21100::vf40 (vtable); C name class_141f21100__vf40
 * 389 bytes, 20 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410864c8 (indirect)
 *   0x1410864f6 (indirect)
 *   0x14108651f sub_141086820
 *   0x141086540 (indirect)
 *   0x14108659c (indirect)
 *   0x1410865b8 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b95 g_142517b95 read 1
 * class: class_141f21100 (slot 40, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 40 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 40 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: i64@rax class_141f21100__vf40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_8, f0x34_32, f0x58_64, f0x60_64, f0x68_32, f0x6c_32, f0x7e_8 */

struct s_141086480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[765];
    uint8_t f0x2fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086480_32) == 766, "");

// 0x141086480 class_141f21100__vf40 (389 bytes)
// likely: the result (heuristic)
uint64_t class_141f21100__vf40(struct class_141f21100 *this)
{
    void *v1, *v13;
    uint32_t v2, v9, v10;
    uint64_t v3, v4, v5, v6, v7, v8, v11;
    uint8_t v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0x20_8 = this->f0x20_8 ^ (((*(uint8_t *)(this->f0x18_64 + 765) >> 4) ^ this->f0x20_8) & 2);
    for (;;) {
        v1 = (void *)this->f0x58_64;
        v2 = (uint32_t)VCALL(v1, 15)(v1, &shadow_0, (void *)this + 104, *(uint8_t *)&g_142517b95) /* likely */;
        if (v2 == 46) {
            v3 = 63;
            break;
        }
        if (v2 != 45 && v2 != 17) {
            return 2;
        }
        v4 = shadow_0;
        if (v4 != 0) goto continue_1410864f0;
        return 2;
    continue_1410864f0:
        v3 = this->vt->vf36__purecall(this, v4) /* likely */;
        if ((uint32_t)v3 != 63) {
            if ((uint32_t)v3 != 1) break;
            if ((*(uint8_t *)(this->f0x18_64 + 765) & 0x40) == 0) {
                v5 = this->f0x60_64;
                v6 = (uint64_t)this->vt->vf38;
                if (v5 != 0) {
                    v7 = ((fn_t)v6)(this, v5, 0) /* likely */;
                    this->f0x7e_8 = this->f0x7e_8 | 4;
                    return v7;
                }
                v8 = ((fn_t)v6)(this, shadow_0, 0) /* likely */;
                v9 = this->f0x34_32;
                v10 = v9 - this->f0x6c_32;
                this->f0x60_64 = this->f0x60_64 + v10;
                this->f0x68_32 = this->f0x68_32 - v10;
                this->f0x6c_32 = v9;
                v11 = (uint32_t)v8;
            } else {
                v11 = (uint32_t)sub_141086820(this);
                if (this->f0x68_32 != 0) {
                    v12 = this->f0x7e_8;
                    if ((v12 & 2) != 0) {
                        this->f0x68_32 = 0;
                        this->f0x7e_8 = v12 & 0xfd;
                        this->f0x7e_8 = this->f0x7e_8 | 4;
                        return v11;
                    }
                    v13 = (void *)this->f0x58_64;
                    VCALL(v13, 16)(v13) /* likely */;
                    this->f0x7e_8 = this->f0x7e_8 | 4;
                    this->f0x68_32 = 0;
                    return v11;
                }
            }
            this->f0x7e_8 = this->f0x7e_8 | 4;
            return (uint32_t)v11;
        }
    }
    return v3;
}
