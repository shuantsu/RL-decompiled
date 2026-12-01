/* class_1420a2590::vf114 @ 0x1419077e0
 * name: class_1420a2590::vf114 (vtable); C name class_1420a2590__vf114
 * 618 bytes, 15 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a013fa
 * calls:
 *   0x14190782d (indirect)
 *   0x141907840 sub_141942b80
 *   0x141907870 sub_141942d50
 *   0x141907888 sub_141942c50
 *   0x14190789b (indirect)
 *   0x1419078de sub_141942ef0
 *   0x1419078f0 sub_141942e40
 *   0x1419078fd (indirect)
 *   0x141907907 sub_14190c930
 *   0x141907912 sub_14191be20
 *   0x14190791d sub_14191be20
 *   0x14190792c sub_14191af30
 *   0x141907937 sub_14191b350
 *   0x14190798a (indirect)
 *   0x141907993 (indirect)
 *   0x1419079d7 sub_141915970
 *   0x1419079e2 (indirect)
 *   0x1419079eb (indirect)
 *   0x141907a26 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a2590 (slot 114, introduced)
 * vtable slots:
 *   slot 114 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i8@rax class_1420a2590__vf114(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0xc_8, f0x68_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x248_64, f0x250_64, … (19 in all) */

struct s_141942b80_0; /* likely: accessed elsewhere (types.h) */

struct s_141942ef0_1; /* likely: accessed elsewhere (types.h) */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1419077e0 class_1420a2590__vf114 (618 bytes)
// likely: the result (heuristic)
int8_t class_1420a2590__vf114(struct class_1420a2590 *this, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    void *v1, *v5, *v9, *v12;
    struct s_141942b80_0 *v2;
    struct s_141942b80_0 *v3, *v11;
    uint64_t v4, v7;
    struct class_14207d4d0 *v6;
    struct class_14207d4d0 *v8;
    uint8_t v10;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_30 = 0xfffffffffffffffe;
    if (this->f0x558_64 == 0) {
        v1 = *(ptr_u *)&g_1425578d0;
        v2 = (struct s_141942b80_0 *)VCALL(v1, 2)(v1, 184, 294) /* likely */;
        *(ptr_u *)shadow_0 = v2;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_141942b80_0 *)sub_141942b80(v2);
        }
        this->f0x558_64 = (uint64_t)v3;
    }
    v4 = sub_141942d50(this->f0x558_64, a2, a3, a4, a5);
    if ((uint8_t)v4 != 0) {
        sub_141942ef0(this->f0x558_64, this->f0x2c0_64, (int64_t)(this->f0x250_64 - this->f0x248_64) >> 4, 12, this->f0x68_32);
        if ((this->f0xc_8 & 2) != 0) {
            v5 = (void *)sub_141942e40(this->f0x558_64);
            VCALL(v5, 42)(v5, 1) /* likely */;
        }
        sub_14190c930(this);
        sub_14191be20(this, 0.0);
        sub_14191be20(this, 0.0);
        sub_14191af30(this, this->f0x260_64);
        sub_14191b350(this, 0.0);
        this->f0xec_32 = this->f0xbc_32;
        this->f0xf0_32 = this->f0xc0_32;
        this->f0xf4_32 = this->f0xc4_32;
        this->f0xf8_32 = this->f0xc8_32;
        this->f0xfc_32 = this->f0xcc_32;
        this->f0x100_32 = this->f0xd0_32;
        v6 = (struct class_14207d4d0 *)this->vt->vf2(this) /* likely */;
        v7 = v6->vt->vf2(v6) /* likely */;
        if (v7 != 0) {
            local_40 = 0;
            local_38 = 0;
            *(uint32_u *)shadow_0 = 0;
            local_48 = 0;
            local_44 = 0;
            sub_141915970(this, &local_40, &local_38, shadow_0, &local_48);
            v8 = (struct class_14207d4d0 *)this->vt->vf2(this) /* likely */;
            v9 = (void *)v8->vt->vf8(v8) /* likely */;
            VCALL(v9, 0)(v9, this, local_38, 0, local_48, local_40, *(uint32_u *)shadow_0, &local_44, /*out rax*/ &v7) /* likely */;
        }
        v10 = 1;
    } else {
        v11 = (struct s_141942b80_0 *)this->f0x558_64;
        if (v11 != NULL) {
            sub_141942c50(v11, __noarg, __noarg, __noarg) /* likely */;
            v12 = *(ptr_u *)&g_1425578d0;
            VCALL(v12, 5)(v12, v11, /*out rax*/ &v4) /* likely */;
            this->f0x558_64 = 0;
        }
        v10 = 0;
    }
    return v10;
}
