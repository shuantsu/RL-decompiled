/* sub_14106a550 @ 0x14106a550
 * 533 bytes, 28 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106a58a (indirect)
 *   0x14106a5bf sub_141068fc0
 *   0x14106a5c8 CoTaskMemFree (import)
 *   0x14106a652 (indirect)
 *   0x14106a68f sub_141068fc0
 *   0x14106a697 CoTaskMemFree (import)
 *   0x14106a6a9 sub_14106b460
 * structure: 8 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20680 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14106a550(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_14106a550_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106a550_2) == 40, "");

struct s_141068fc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14106a550 sub_14106a550 (533 bytes)
// likely: the result (heuristic)
int32_t sub_14106a550(struct class_141f20680 *this, uint32_t a2, struct s_14106a550_2 *a3, void *a4)
{
    void *v1, *v8;
    uint32_t v2, v4, v10, v12, v15, v16, v17;
    struct s_141068fc0_0 *v3;
    uint128_t v5, v13, v18;
    uint64_t v6, v19;
    uint16_t v7, v9, v14;
    struct s_141068fc0_0 *v11;
    uint64_t local_78;
    uint8_t local_70[40];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x50_64;
    local_78 = 0;
    if ((uint32_t)VCALL(v1, 8)(v1, &local_78) /* likely */ != 0 || local_78 == 0) {
        v2 = 2;
    } else {
        v3 = (struct s_141068fc0_0 *)local_78;
        *(uint16_u *)local_70 = 0;
        *(uint128_u *)&local_70[2] = 0;
        *(uint32_u *)&local_70[34] = 0;
        *(uint128_u *)&local_70[18] = 0;
        *(uint16_u *)&local_70[38] = 0;
        sub_141068fc0(v3, local_70);
        CoTaskMemFree(local_78) /* likely */;
        local_78 = 0;
        v4 = a2 & 0xf00;
        if (v4 <= 768) {
            if ((uint8_t)a2 != 0 || v4 == 768) {
                if ((uint8_t)a2 != (uint32_t)*(uint16_u *)&local_70[2]) {
                    v5 = *(uint128_u *)&local_70[16];
                    *(uint128_u *)local_48 = *(uint128_u *)local_70;
                    v6 = *(uint64_u *)&local_70[32];
                    *(uint128_u *)local_38 = v5;
                    *(uint32_u *)&local_38[4] = a2 >> 12;
                    v7 = (uint16_t)a2 & 0xff;
                    local_28 = v6;
                    v8 = (void *)this->f0x50_64;
                    *(uint16_u *)&local_48[2] = v7;
                    v9 = v7 << 2;
                    *(uint16_u *)&local_48[12] = v9;
                    *(uint32_u *)&local_48[8] = v9 * *(uint32_u *)&local_48[4];
                    v10 = (uint32_t)VCALL(v8, 7)(v8, 0, local_48, &local_78) /* likely */;
                    if (v10 != 0) {
                        if (v10 == 1) {
                            v11 = (struct s_141068fc0_0 *)local_78;
                            if (v11 != NULL) {
                                sub_141068fc0(v11, local_70);
                                CoTaskMemFree(v11) /* likely */;
                                local_78 = 0;
                            }
                        }
                        v12 = *(uint32_u *)sub_14106b460(shadow_0, local_70);
                        *(uint32_u *)a4 = v12;
                        goto L_14106a720;
                    }
                    v13 = *(uint128_u *)local_38;
                    *(uint128_u *)local_70 = *(uint128_u *)local_48;
                    *(uint64_u *)&local_70[32] = local_28;
                    *(uint128_u *)&local_70[16] = v13;
                }
                *(uint32_u *)a4 = a2;
                goto L_14106a720;
            }
        }
        v14 = *(uint16_u *)&local_70[2];
        v15 = (uint64_t)v14 - 1;
        if (v15 > 7) {
            v16 = 0;
        } else {
            switch ((uint64_t)v15) {
            case 0:
                v16 = 4;
                break;
            case 1:
                v16 = 3;
                break;
            case 2:
                v16 = 11;
                break;
            case 3:
                v16 = 1539;
                break;
            case 4:
                v16 = 1543;
                break;
            case 5:
                v16 = 1551;
                break;
            case 6:
                v16 = 1591;
                break;
            case 7:
                v16 = 1599;
                break;
            default:
                __unreachable();
            }
        }
        v17 = ((uint32_t)-(int32_t)(v16 != 0) & 0x100) | (uint8_t)v14 | (v16 << 12);
        *(uint32_u *)a4 = v17;
    L_14106a720:
        v18 = *(uint128_u *)&local_70[16];
        *(uint128_u *)a3 = *(uint128_u *)local_70;
        v19 = *(uint64_u *)&local_70[32];
        *(uint128_u *)((void *)a3 + 16) = v18;
        a3->f0x20_64 = v19;
        v2 = 1;
    }
    return v2;
}
