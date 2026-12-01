/* class_141ba03b0::vf1 @ 0x140485970
 * name: class_141ba03b0::vf1 (vtable); C name class_141ba03b0__vf1
 * 393 bytes, 23 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404859bf (indirect)
 *   0x1404859dd (indirect)
 *   0x140485a14 sub_140324820
 *   0x140485a50 sub_140324c10
 *   0x140485a76 sub_1402d7bd0
 *   0x140485a96 sub_140324c10
 *   0x140485ab3 memset (import)
 *   0x140485ad0 sub_140486570
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ba03b0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ba03b0 vtable_141ba03b0 [code]
 * interface:
 *   signature: i64@rax class_141ba03b0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140485970_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140485970_1) == 84, "");

struct class_141ba03b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_16, f0x10_32, f0x14_32 */

// 0x140485970 class_141ba03b0__vf1 (393 bytes)
// likely: the result (heuristic)
uint64_t class_141ba03b0__vf1(struct class_141ba03b0 *this, struct s_140485970_1 *a2)
{
    uint64_t v1, v2, v7, v8, v9, v11, v12, v13, v14, v18;
    int32_t v3, v4, v6, v16, v17, v19, v20;
    uint16_t v5;
    void *v10;
    uint32_t v15;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8

    *(uint16_u *)shadow_0 = this->f0x10_16;
    if (a2->f0x50_32 == 0) {
        v1 = VCALL(a2, 1)(a2, shadow_0, 2) /* likely */;
    } else {
        v2 = (uint64_t)&shadow_0[1];
        v3 = 1;
        do {
            v1 = VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (a2->f0x18_32 != 0) {
        v5 = *(uint16_u *)shadow_0;
        v6 = this->f0x10_32;
        if (v6 >= 1) {
            v7 = 0;
            v8 = v6;
            do {
                v9 = this->f0x8_64 + v7;
                *(uint64_u *)(v9 + 16) = 0;
                v10 = (void *)(v9 + 8);
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                    *(uint64_u *)v10 = 0;
                }
                v7 = v7 + 32;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        this->f0x10_32 = 0;
        if (this->f0x14_32 != v5) {
            this->f0x14_32 = v5;
            v12 = this->f0x8_64;
            if (v12 != 0 || v5 != 0) {
                this->f0x8_64 = sub_140324c10(v12, (uint32_t)v5 << 5, 8) /* likely */;
            }
        }
        v13 = *(uint16_u *)shadow_0;
        v14 = (int32_t)this->f0x10_32;
        v15 = v14 + v13;
        this->f0x10_32 = v15;
        v16 = this->f0x14_32;
        if ((int32_t)v15 > v16) {
            v17 = (uint32_t)sub_1402d7bd0(v15, (uint32_t)v16, 32);
            this->f0x14_32 = v17;
            v18 = this->f0x8_64;
            if (v18 != 0 || v17 >= 1) {
                this->f0x8_64 = sub_140324c10(v18, (uint32_t)(v17 << 5), 8) /* likely */;
            }
        }
        v1 = memset((v14 << 5) + this->f0x8_64, 0, v13 << 5) /* likely */;
    }
    if ((int32_t)this->f0x10_32 >= 1) {
        v19 = 0;
        do {
            v1 = sub_140486570(((int64_t)v19 << 5) + this->f0x8_64, a2);
            v20 = v19 + 1;
            v19 = v20;
        } while (v19 < (int32_t)this->f0x10_32);
    }
    return v1;
}
