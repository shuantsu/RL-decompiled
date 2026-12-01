/* sub_1410b22c0 @ 0x1410b22c0
 * 600 bytes, 36 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b2318 (indirect)
 *   0x1410b2321 sub_1410679f0
 *   0x1410b237e void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x1410b23bc memcpy (import)
 *   0x1410b2430 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x1410b24a2 memcpy (import)
 * structure: 20 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24758 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1410b22c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b22c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[18];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b22c0_1) == 63, "");

struct class_141f24758; /* likely: a class, its layout is in types.h; fields used here: f0x8c_16, f0xb8_64, f0xc0_32, f0xc4_32, f0xda_8 */

// 0x1410b22c0 sub_1410b22c0 (600 bytes)
// likely: the result (heuristic)
uint64_t sub_1410b22c0(struct class_141f24758 *this, struct s_1410b22c0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v7, v9, v10, v11;
    void *v3, *v5, *v12;
    uint32_t v4, v6, v8, v13, v14, v15, v16, v17;

    for (;;) {
        if (a2->f0x20_32 == 0) {
            v1 = a2->f0x3e_8;
            if ((v1 & 1) != 0) {
                v2 = 17;
                break;
            }
            if ((v1 & 0x38) != 16) {
                v3 = (void *)a2->f0x0_64;
                if (v3 != NULL) {
                    VCALL(v3, 16)(v3) /* likely */;
                }
            } else {
                a2->f0x3e_8 = (v1 & 0xdf) | 0x18;
            }
            v2 = sub_1410679f0(a2);
            if ((uint32_t)v2 != 45) break;
        }
        v4 = this->f0xc4_32;
        if (v4 > 1) {
            v5 = (void *)a2 + 24;
        } else {
            v6 = a2->f0x20_32;
            if (v6 == 0) goto L_b30;
            v7 = 2 - (uint64_t)v4;
            v8 = v6 >= v7 ? (uint32_t)v7 : v6;
            if (v8 == 2) {
                this->f0xb8_64 = a2->f0x18_64;
                v5 = (void *)a2 + 24;
                v9 = v8;
            } else {
                if (this->f0xda_8 == 0) {
                    v10 = AK__MemoryMgr__Malign(5) /* likely */;
                    this->f0xb8_64 = v10;
                    if (v10 == 0) {
                        return 52;
                    }
                    this->f0xda_8 = 1;
                }
                memcpy(this->f0xc4_32 + this->f0xb8_64, a2->f0x18_64, v8) /* likely */;
                v5 = (void *)a2 + 24;
                v9 = v8;
            }
            this->f0xc4_32 = this->f0xc4_32 + v8;
            a2->f0x20_32 = a2->f0x20_32 - v8;
            a2->f0x28_32 = a2->f0x28_32 + v8;
            *(uint64_u *)v5 = *(uint64_u *)v5 + v9;
            if (this->f0xc4_32 != 2) continue;
        }
        if (this->f0xc0_32 == 0) {
            if (a2->f0x20_32 < (uint32_t)((uint64_t)*(uint16_u *)this->f0xb8_64 + 8)) {
                if (this->f0xda_8 == 0) {
                    v11 = AK__MemoryMgr__Malign(5) /* likely */;
                    if (v11 == 0) {
                        return 52;
                    }
                    *(uint16_u *)v11 = *(uint16_u *)this->f0xb8_64;
                    this->f0xb8_64 = v11;
                    this->f0xda_8 = 1;
                    v5 = (void *)a2 + 24;
                }
            }
        }
        v12 = (void *)this->f0xb8_64;
        v13 = this->f0xc0_32;
        v14 = *(uint16_u *)v12;
        if (v13 < v14) {
            v15 = a2->f0x20_32;
            if (v15 != 0) {
                v16 = v14 - v13;
                v17 = v15 >= v16 ? v16 : v15;
                if (this->f0xda_8 != 0) {
                    memcpy(v12 + 2 + v13, *(uint64_u *)v5, v17) /* likely */;
                }
                this->f0xc0_32 = this->f0xc0_32 + v17;
                a2->f0x20_32 = a2->f0x20_32 - v17;
                *(uint64_u *)v5 = *(uint64_u *)v5 + v17;
                a2->f0x28_32 = a2->f0x28_32 + v17;
            }
        }
    L_b30:
        if (this->f0xc4_32 != 2) continue;
        if (this->f0xc0_32 == *(uint16_u *)this->f0xb8_64) {
            this->f0xc4_32 = 0;
            this->f0xc0_32 = 0;
            v2 = 45;
            break;
        }
    }
    return v2;
}
