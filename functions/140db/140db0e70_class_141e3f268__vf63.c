/* class_141e3f268::vf63 @ 0x140db0e70
 * name: class_141e3f268::vf63 (vtable); C name class_141e3f268__vf63
 * 741 bytes, 52 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db0f08 (indirect)
 *   0x140db1013 sub_140da9bd0
 *   0x140db107e (indirect)
 *   0x140db1104 (indirect)
 *   0x140db112e (indirect)
 *   0x140db1140 __security_check_cookie
 * structure: 16 ifs, 2 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c4270 g_1422c4270 read 4
 *   0x1422c4274 g_1422c4274 read 4
 * class: class_141e3f268 (slot 63, overrides _purecall) [likely]
 * vtable slots:
 *   slot 63 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf63(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db0e70_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db0e70_3) == 32, "");

struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xa8_64, f0xe0_32 */

struct s_140db0e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[136];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db0e70_32) == 200, "");

struct s_140db0e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db0e70_33) == 20, "");

// 0x140db0e70 class_141e3f268__vf63 (741 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf63(struct class_141e3f268 *this, void *a2, uint64_t a3, struct s_140db0e70_3 *a4)
{
    void *v1, *v2, *v5, *v6, *v7, *v16, *v20, *v22;
    struct s_140db0e70_32 *v3, *v4;
    struct s_140db0e70_33 *v8;
    uint32_t v9, v11, v12, v14, v15, v17, v18;
    uint64_t v10, v19, v21;
    bool v13;
    uint8_t local_c8;
    uint8_t local_c4[16];
    uint8_t local_b4[16];
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_90;
    uint8_t local_80;
    uint8_t local_78;
    uint8_t local_70[20];
    uint32_t local_5c;
    uint8_t local_48;

    v1 = (void *)a4->f0x18_64;
    v2 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 16);
    if (v1 == NULL) {
        v3 = *(ptr_u *)(v2 + 64);
    } else {
        v3 = v1 - 16;
    }
    if (v3 != NULL) {
        v4 = v3;
    } else {
        v4 = *(ptr_u *)(v2 + 72);
    }
    v5 = v2 + 80;
    v6 = *(ptr_u *)v5;
    v7 = (void *)v4->f0xc0_64;
    if (v6 == NULL || v6 == v7) {
        return;
    }
    if (this->f0x68_32 != 0) {
        v8 = (struct s_140db0e70_33 *)this->f0x60_64;
        if (v8 != NULL) {
            v8->f0x10_32 = v8->f0x10_32 + 1;
        }
    }
    if (v7 == NULL) {
        return;
    }
    VCALL(v7, 10)(v7, &local_a0) /* likely */;
    if (this->f0xe0_32 == 0xb000 && (local_80 & 0x40) != 0 && *(int32_u *)&g_1422c4270 >= 2) {
        v9 = *(uint32_u *)&g_1422c2a40;
        if (v9 == 4 || v9 - 8 < 5 || (v9 == 0 && *(uint32_u *)&g_1422c4274 != 0)) {
            v10 = this->f0xa8_64;
            v11 = local_9c;
            v12 = local_a0;
            v13 = (int32_t)a4->f0x4_32 < 0;
            if (v13 || (int32_t)a4->f0xc_32 < 0 || (int32_t)a4->f0x8_32 < 0 || (int32_t)a4->f0x10_32 < 0) {
                *(uint64_u *)local_c4 = 0;
                *(uint32_u *)&local_c4[8] = v12;
                *(uint32_u *)&local_c4[12] = v11;
                if (v13) goto L_b28;
            } else {
                *(uint128_u *)local_c4 = *(uint128_u *)&a4->f0x4_32;
            }
            if ((int32_t)a4->f0xc_32 >= 0 && (int32_t)a4->f0x8_32 >= 0 && (int32_t)a4->f0x10_32 >= 0) {
                *(uint128_u *)local_b4 = *(uint128_u *)&a4->f0x4_32;
                goto L_b29;
            }
        L_b28:
            *(uint64_u *)local_b4 = 0;
            *(uint32_u *)&local_b4[8] = v12;
            *(uint32_u *)&local_b4[12] = v11;
        L_b29:
            sub_140da9bd0(this, v2, v3, v3->f0x28_64, v3->f0x30_64, &local_a0, local_b4, local_c4, v10, local_c8) /* likely */;
            return;
        }
    }
    if ((local_78 & 4) == 0) {
        v14 = 0;
    } else {
        v15 = a4->f0x0_32;
        if (v15 > 5) {
            v14 = 0;
        } else {
            switch ((int64_t)(int32_t)v15) {
            case 0:
                v14 = 0;
                break;
            case 1:
                v14 = 1;
                break;
            case 2:
                v14 = 2;
                break;
            case 3:
                v14 = 3;
                break;
            case 4:
                v14 = 4;
                break;
            case 5:
                v14 = 5;
                break;
            default:
                __unreachable();
            }
        }
    }
    v16 = *(ptr_u *)v5;
    VCALL(v16, 10)(v16, local_70) /* likely */;
    if ((local_48 & 4) == 0) {
        v17 = 0;
    } else {
        v18 = a4->f0x0_32;
        if (v18 > 5) {
            v17 = 0;
        } else {
            switch ((int64_t)(int32_t)v18) {
            case 0:
                v17 = 0;
                break;
            case 1:
                v17 = 1;
                break;
            case 2:
                v17 = 2;
                break;
            case 3:
                v17 = 3;
                break;
            case 4:
                v17 = 4;
                break;
            case 5:
                v17 = 5;
                break;
            default:
                __unreachable();
            }
        }
    }
    v19 = v14;
    v20 = (void *)this->f0xa8_64;
    v21 = *(uint64_u *)v5;
    v22 = *(ptr_u *)v20;
    if (local_5c == 1) {
        VTCALL(v22, 46)(v20, v7, v19, 0, 0, 0, v21, v17, 0) /* likely */;
    } else {
        VTCALL(v22, 57)(v20, v7, v19, v21, v17, local_90) /* likely */;
    }
    return;
}
