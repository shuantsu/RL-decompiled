/* class_141e187a0::vf1 @ 0x140d47400
 * name: class_141e187a0::vf1 (vtable); C name class_141e187a0__vf1
 * 740 bytes, 36 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d47457 QueryPerformanceCounter (import)
 *   0x140d47495 sub_1405b0530
 *   0x140d474c5 sub_1406b8c00
 *   0x140d474d1 sub_1406bc870
 *   0x140d47556 sub_1402d86e0
 *   0x140d475d5 sub_1402d7bd0
 *   0x140d475f8 sub_140324c10
 *   0x140d47618 sub_1402d86e0
 *   0x140d47641 sub_1408fe890
 *   0x140d47669 sub_140396550
 *   0x140d4768e (indirect)
 *   0x140d47697 sub_140d3f540
 *   0x140d476ae sub_140324820
 * structure: 22 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e13d20 u"Closing P2P session with %I64u"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250dd78 g_14250dd78 read 8
 *   0x14250dd80 g_14250dd80 read 8
 * class: class_141e187a0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e187a0 vtable_141e187a0 [code]
 * interface:
 *   signature: void class_141e187a0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e187a0; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x50_32, f0x5c_32 */

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d47400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    union { uint32_t f0xec_32; float f0xec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47400_32) == 240, "");

struct s_140d47400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d47400_34 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64; /* struct s_140d47400_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47400_33) == 2408, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d47400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d47400_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47400_34) == 136, "");

struct s_140d47400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140d47400_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47400_35) == 232, "");

struct s_140d47400_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47400_36) == 28, "");

struct s_140d47400_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47400_37) == 56, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d47400 class_141e187a0__vf1 (740 bytes)
// likely: that there is no result (heuristic)
void class_141e187a0__vf1(struct class_141e187a0 *this)
{
    uint64_t v1, v16, v18, v21, v22;
    struct s_1405b0530_0 *v2;
    struct s_140d47400_32 *v3, *v10;
    float v4;
    struct s_140d47400_33 *v5, *v7;
    void *v6, *v11, *v15, *v20, *v23;
    struct s_140d47400_34 *v8;
    struct s_140d47400_35 *v9;
    int32_t v12, v17;
    int64_t v13;
    uint32_t v14;
    struct s_140d47400_37 *v19;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_7c[8];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)(this->f0x30_32 - this->f0x5c_32) < 1) {
        return;
    }
    local_a8 = 0;
    local_a0 = 0;
    local_9c = 0;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0));
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v2 != NULL) {
        shadow_0 = 0;
        v3 = (struct s_140d47400_32 *)sub_1405b0530(v2, 0);
        if (v3 != NULL) {
            v4 = v3->f0xec_f32;
            goto L_b13;
        }
    }
    v5 = *(ptr_u *)&g_1424fb810;
    if (v5 == NULL) {
        v4 = 30.0f;
    } else {
        v6 = *(ptr_u *)&g_1424fb838;
        if (v6 != NULL) {
            v7 = v5;
        } else {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v7 = *(ptr_u *)&g_1424fb810;
            v6 = *(ptr_u *)&g_1424fb838;
            if (v6 == NULL) goto L_b10;
        }
        v8 = (struct s_140d47400_34 *)v5->f0x50_64;
        if (v8 == NULL) {
            v4 = 30.0f;
            goto L_b13;
        }
        while (v8 != v6) {
            v8 = (struct s_140d47400_34 *)v8->f0x80_64;
            if (v8 == NULL) {
                v4 = 30.0f;
                goto L_b13;
            }
        }
    L_b10:
        v9 = (struct s_140d47400_35 *)v7->f0x960_64;
        if (v9 == NULL) {
            v4 = 30.0f;
        } else {
            v10 = (struct s_140d47400_32 *)v9->f0xe0_64;
            if (v10 == NULL) {
                v4 = 30.0f;
            } else {
                v4 = v10->f0xec_f32;
            }
        }
    }
L_b13:
    v11 = (void *)this + 40;
    local_98 = (uint64_t)v11;
    local_90 = 0;
    local_8c = 1;
    local_88 = (uint64_t)this + 56;
    local_80 = 0xffffffff;
    *(uint64_u *)local_7c = 0;
    if (this->f0x50_32 == 0) {
        v12 = 0;
    } else {
        sub_1402d86e0(&local_90);
        v12 = *(uint32_u *)local_7c;
    }
    local_70 = (uint64_t)v11;
    local_68 = (uint64_t)v11;
    *(uint64_u *)local_60 = 0;
    v13 = 0;
    v14 = 0;
    v15 = NULL;
    for (;;) {
        if (v12 < 0) break;
        if (v12 >= *(int32_u *)(local_88 + 24)) break;
        v16 = *(uint64_u *)local_98 + (int64_t)v12 * 24;
        if (!((double)(as_f32((uint32_t)v1) - *(float_u *)(v16 + 8)) >= (double)v4 + 5.0)) goto continue_b24;
        v17 = (uint32_t)v13 + 1;
        local_a0 = v17;
        if (v17 > (int32_t)v14) {
            v18 = sub_1402d7bd0((uint32_t)v17, v14, 8);
            v14 = v18;
            local_9c = v18;
            if (v15 != NULL || (int32_t)v18 >= 1) {
                v15 = (void *)sub_140324c10(v15, (uint32_t)(v18 << 3), 8) /* likely */;
                local_a8 = (uint64_t)v15;
            }
        }
        *(uint64_u *)(v15 + ((int64_t)(int32_t)v13 << 3)) = *(uint64_u *)v16;
        v13 = (uint32_t)v17;
    continue_b24:
        local_80 = local_80 & ~local_8c;
        sub_1402d86e0(&local_90);
        v12 = *(uint32_u *)local_7c;
    }
    if (*(uint32_u *)local_60 != 0 && *(uint32_u *)&local_60[4] != 0) {
        v19 = (struct s_140d47400_37 *)local_68;
        sub_1408fe890(v19, v19->f0x8_32 - v19->f0x34_32, 1);
    }
    if ((int32_t)v13 >= 1) {
        v20 = v15;
        do {
            v21 = *(uint64_u *)v20;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Closing P2P session with %I64u", v21) /* likely */;
            v22 = *(uint64_u *)&g_14250dd80;
            v23 = (void *)(v22 != 0 ? v22 : *(uint64_u *)&g_14250dd78);
            if (v23 != NULL) {
                VCALL(v23, 4)(v23, v21) /* likely */;
            }
            sub_140d3f540(v11, v21);
            v20 = v20 + 8;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    if (v15 != NULL) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
