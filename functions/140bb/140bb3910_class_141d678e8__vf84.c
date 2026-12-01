/* class_141d678e8::vf84 @ 0x140bb3910
 * name: class_141d678e8::vf84 (vtable); C name class_141d678e8__vf84
 * 612 bytes, 26 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb3952 class_141d67090::vf84
 *   0x140bb39ae (indirect)
 *   0x140bb3a2d (indirect)
 *   0x140bb3a4e class_141d66210::class_141d66210
 *   0x140bb3a7c __chkstk
 *   0x140bb3aaf (indirect)
 *   0x140bb3ac2 class_141b5ee58::vf1
 *   0x140bb3adb (indirect)
 *   0x140bb3aed (indirect)
 *   0x140bb3b10 (indirect)
 *   0x140bb3b2c sub_140324820
 *   0x140bb3b46 __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141d678e8 (slot 84, overrides class_141d67090::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141d678e8 vtable_141d678e8 [code]
 * interface:
 *   signature: void class_141d678e8__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r8, r9, r12, r14, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d678e8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_8, f0x70_32, f0x80_32, f0xa8_64, f0x2c0_32 */

struct s_140bb3910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[388];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[156];
    uint32_t f0x22c_32;
    uint8_t _pad_0x230[496];
    uint32_t f0x420_32;
    uint8_t _pad_0x424[3228];
    uint32_t f0x10c0_32;
    uint8_t _pad_0x10c4[41248];
    uint32_t f0xb1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3910_32) == 45544, "");

// 0x140bb3910 class_141d678e8__vf84 (612 bytes)
// likely: that there is no result (heuristic)
void class_141d678e8__vf84(struct class_141d678e8 *this)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t v1, v4, v13, v14, v15, v16, v17, v21;
    struct s_140bb3910_32 *v2, *v3, *v19;
    uint32_t v5, v10;
    int32_t v6, v7, v11, v12;
    void *v8, *v9, *v18, *v20;
    uint8_t local_128[32];
    uint8_t local_108[144];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_38;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r12;
    class_141d67090__vf84((struct class_141d67090 *)this);
    *(uint32_u *)(this->f0x60_64 + 556) = 1;
    if ((this->f0x68_8 & 2) != 0) {
        return;
    }
    v1 = (uint64_t)local_128;
    do {
        if (this->f0x70_32 != 0) break;
        if (this->f0xa8_64 == 0 || (int32_t)this->f0x80_32 > 126) break;
        v2 = (struct s_140bb3910_32 *)this->f0x60_64;
        if ((uint32_t)VCALL(v2, 87)(v2, 0) /* likely */ == 0) break;
        v3 = (struct s_140bb3910_32 *)this->f0x60_64;
        if (v3->f0xb1e4_32 == 0 || v3->f0x420_32 != 0) {
            v4 = 0;
        } else {
            v4 = 24;
        }
        v5 = v3->f0x420_32;
        v6 = (int32_t)((v3->f0x18c_32 << 3) - (v5 != 0 ? (uint32_t)0 : 16) - v3->f0x10c0_32 - v5 - (uint32_t)v4 - 65) / 8;
        v7 = v6 < 1 ? 0 : v6;
        if (v7 == 0) break;
        v8 = (void *)this->f0xa8_64;
        v9 = *(ptr_u *)v8;
        v10 = (uint32_t)VTCALL(v9, 12)(v8, v9, v3, v4) /* likely */;
        v11 = v10 - this->f0x2c0_32 + 4;
        class_141d66210__ctor((struct class_141d66210 *)local_108, this, v7 >= v11);
        v12 = v7 <= v11 ? v7 : v11;
        if (v12 != 0) {
            v13 = (uint64_t)(v12 + 7) & 0xfffffffffffffff8;
            v14 = v13 + 15;
            if (v14 <= v13) {
                v14 = 0xffffffffffffff0;
            }
            __chkstk();
            v1 = v1 - (v14 & 0xfffffffffffffff0);
            v15 = v1 + 32;
        } else {
            v15 = 0;
        }
        if (this->f0x2c0_32 != 0) {
            v16 = v15;
            v17 = (uint32_t)v12;
        } else {
            *(uint32_u *)v15 = v10;
            v16 = v15 + 4;
            v17 = (uint32_t)(v12 - 4);
        }
        v18 = (void *)this->f0xa8_64;
        VCALL(v18, 1)(v18, v16, v17) /* likely */;
        this->f0x2c0_32 = this->f0x2c0_32 + v12;
        class_141b5ee58__vf1((struct class_141b5ee58 *)local_108, v15, (uint32_t)v12);
        local_38 = local_38 | 8;
        this->vt->vf85(this, local_108, 0) /* likely */;
        v19 = (struct s_140bb3910_32 *)this->f0x60_64;
        VCALL(v19, 85)(v19, 0, 0) /* likely */;
        if ((local_38 & 4) != 0) {
            v20 = (void *)this->f0xa8_64;
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1) /* likely */;
            }
            this->f0xa8_64 = 0;
        }
        local_70 = 0;
        v21 = local_78;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
    } while ((this->f0x68_8 & 2) == 0);
    return;
}
