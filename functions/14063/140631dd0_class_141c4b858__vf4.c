/* class_141c4b858::vf4 @ 0x140631dd0
 * name: class_141c4b858::vf4 (vtable); C name class_141c4b858__vf4
 * 1032 bytes, 36 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb640
 * calls:
 *   0x140631e15 QueryPerformanceCounter (import)
 *   0x140631e9f void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140631eb1 sub_140635330
 *   0x140631eda sub_1402d7bd0
 *   0x140631ef2 sub_1405fc760
 *   0x140631f26 sub_14054d3e0
 *   0x140631f94 sub_140390380
 *   0x140631ff6 (indirect)
 *   0x140632017 sub_1402d7bd0
 *   0x14063202d sub_1405fc760
 *   0x14063206f QueryPerformanceCounter (import)
 *   0x1406320ab Sleep (import)
 *   0x1406320e5 sub_1403933c0
 *   0x14063213b sub_140396550
 *   0x140632158 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140632188 sub_1403933c0
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141c4b2d0 u"Blocking on texture streaming: %.1f ms (%d textures updated,..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 * class: class_141c4b858 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: i32@rax class_141c4b858__vf4(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32 */

struct s_140631dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631dd0_32) == 68, "");

struct s_140631dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631dd0_33) == 48, "");

struct s_140631dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631dd0_34) == 56, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140631dd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631dd0_35) == 68, "");

struct s_140631dd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631dd0_36) == 48, "");

struct s_140631dd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631dd0_37) == 56, "");

// 0x140631dd0 class_141c4b858__vf4 (1032 bytes)
// likely: the result (heuristic)
int32_t class_141c4b858__vf4(struct class_141c4b858 *this, float a2, uint32_t a3)
{
    double v1;
    int32_t v2, v3, v4, v5, v7, v13, v16, v20, v21, v23, v24, v25, v27, v28, v29;
    uint64_t v6, v8, v9, v10, v11, v12, v14, v15, v17, v18, v19, v26, v30, v32, v35;
    void *v22;
    struct s_140631dd0_32 *v31;
    struct s_140631dd0_33 *v33;
    struct s_140631dd0_35 *v34;
    struct s_140631dd0_36 *v36;
    uint8_t local_128[32];
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    local_c8 = (uint64_t)&g_1423b0d20;
    local_c0 = *(uint64_u *)&g_1423b0d30;
    local_b8 = *(uint64_u *)&g_1423b0d48;
    local_b0 = 0;
    local_a8 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_c8;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    shadow_1 = 0;
    local_108 = (uint64_t)sub_14048ef20;
    eh_vector_constructor_iterator(&local_e8, 16, 2, sub_1402d32a0);
    sub_140635330(&local_e8, this->f0x108_32);
    if ((int32_t)this->f0x108_32 >= 1) {
        v2 = 0;
        do {
            v3 = local_e0;
            v4 = v3 + 1;
            local_e0 = v4;
            v5 = local_dc;
            if (v4 > v5) {
                v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 4);
                local_dc = v6;
                sub_1405fc760(&local_e8, (uint32_t)v3, (uint32_t)v6, 4);
            }
            *(uint32_u *)(local_e8 + ((int64_t)v3 << 2)) = v2;
            v7 = v2 + 1;
            v2 = v7;
        } while (v2 < (int32_t)this->f0x108_32);
    }
    shadow_0 = 0;
    v8 = 0;
    v9 = (uint64_t)&local_e0;
    v10 = 0;
    for (;;) {
        sub_14054d3e0();
        v8 = 1 - v8;
        local_f8 = v8;
        v11 = v8 << 4;
        shadow_3 = v11;
        v12 = (uint64_t)&local_e8 + v11;
        v13 = this->f0x108_32;
        v14 = v12 + 8;
        *(uint32_u *)v14 = 0;
        v15 = v12 + 12;
        if (*(uint32_u *)v15 != (uint32_t)v13) {
            *(uint32_u *)v15 = v13;
            if (v13 >= 1) {
                v16 = v13 << 2;
                v17 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                v18 = v16 + v17;
                if (v18 > *(uint64_u *)&g_1423b0d38) {
                    sub_140390380(&g_1423b0d20, (uint32_t)(v16 + 8));
                    v17 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                    v18 = v17 + v16;
                }
                *(uint64_u *)&g_1423b0d30 = v18;
                *(uint64_u *)v12 = v17;
                v10 = shadow_0;
            }
        }
        if (*(int32_u *)v9 < 1) {
            v10 = v11;
        } else {
            v19 = 0;
            v20 = 0;
            do {
                v21 = *(uint32_u *)(v19 + *(uint64_u *)(local_128 + v10 + 64));
                v22 = *(ptr_u *)((int64_t)v21 * 160 + this->f0x100_64);
                if (v22 == NULL) goto continue_b17;
                if ((uint32_t)VCALL(v22, 92)(v22, 0) /* likely */ == 0) goto continue_b17;
                v23 = *(uint32_u *)v14;
                v24 = v23 + 1;
                *(uint32_u *)v14 = v24;
                v25 = *(uint32_u *)v15;
                if (v24 > v25) {
                    v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 4);
                    *(uint32_u *)v15 = v26;
                    sub_1405fc760(v12, (uint32_t)v23, (uint32_t)v26, 4);
                }
                *(uint32_u *)(*(uint64_u *)v12 + ((int64_t)v23 << 2)) = v21;
                v10 = shadow_0;
            continue_b17:
                v27 = v20 + 1;
                v19 = v19 + 4;
                v20 = v27;
            } while (v20 < *(int32_u *)v9);
            v10 = shadow_3;
            v8 = local_f8;
        }
        v9 = (uint64_t)&local_e0 + v10;
        v28 = *(uint32_u *)v9;
        v29 = (int32_t)shadow_1 >= v28 ? shadow_1 : (uint32_t)v28;
        shadow_1 = v29;
        QueryPerformanceCounter(&local_f0) /* likely */;
        v30 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)local_f0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v1));
        if ((!(a2 > 0.0f) || !(as_f32((uint32_t)v30) > a2)) && v28 != 0) goto continue_1406320ab;
        v31 = (struct s_140631dd0_32 *)local_c8;
        if (v31 != NULL && local_b0 == 0) {
            local_b0 = 1;
            v31->f0x40_32 = v31->f0x40_32 - 1;
            v32 = local_b8;
            v33 = (struct s_140631dd0_33 *)local_c8;
            if (v32 != v33->f0x28_64) {
                sub_1403933c0(v33, v32);
                v33 = (struct s_140631dd0_33 *)local_c8;
            }
            v33->f0x10_64 = local_c0;
            *(uint64_u *)(local_c8 + 48) = local_a8;
            local_c0 = 0;
        }
        if (shadow_2 != 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 758, u"Blocking on texture streaming: %.1f ms (%d textures updated, %d still pending)", (uint64_t)v_fconvert32to64x2((uint64_t)insert128((uint128_t)v30, as_u32(as_f32((uint32_t)v30) * 1000.0f), 0, 32)), v29, v28) /* likely */;
        }
        eh_vector_destructor_iterator(&local_e8, 16, 2, sub_14048ef20);
        v34 = (struct s_140631dd0_35 *)local_c8;
        if (v34 != NULL && local_b0 == 0) {
            local_b0 = 1;
            v34->f0x40_32 = v34->f0x40_32 - 1;
            v35 = local_b8;
            v36 = (struct s_140631dd0_36 *)local_c8;
            if (v35 != v36->f0x28_64) {
                sub_1403933c0(v36, v35);
                v36 = (struct s_140631dd0_36 *)local_c8;
            }
            v36->f0x10_64 = local_c0;
            *(uint64_u *)(local_c8 + 48) = local_a8;
        }
        return v28;
    continue_1406320ab:
        Sleep(0.01f) /* likely */;
        shadow_0 = v10;
    }
}
