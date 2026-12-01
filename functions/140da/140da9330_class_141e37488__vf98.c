/* class_141e37488::vf98 @ 0x140da9330
 * name: class_141e37488::vf98 (vtable); C name class_141e37488__vf98
 * 651 bytes, 38 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da936c TryEnterCriticalSection (import)
 *   0x140da937d EnterCriticalSection (import)
 *   0x140da93ae sub_1406101f0
 *   0x140da9415 sub_140324c10
 *   0x140da9431 memcpy (import)
 *   0x140da9463 sub_1406101f0
 *   0x140da9470 LeaveCriticalSection (import)
 *   0x140da94d3 sub_140324c10
 *   0x140da9500 memcpy (import)
 *   0x140da951d sub_1403a9c70
 *   0x140da9530 (indirect)
 *   0x140da9542 sub_140324820
 *   0x140da957c sub_140324820
 *   0x140da9596 sub_140324820
 * structure: 20 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142383d60 g_142383d60 stored
 *   0x142383d68 g_142383d68 arg
 *   0x142510110 g_142510110 read 8
 * class: class_141e37488 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141e37488 vtable_141e37488 [code]
 * interface:
 *   signature: i32@rax class_141e37488__vf98(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e37488; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x188_32 */

struct s_140da9330_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da9330_32) == 9, "");

// 0x140da9330 class_141e37488__vf98 (651 bytes)
// likely: the result (heuristic)
int32_t class_141e37488__vf98(struct class_141e37488 *this)
{
    void *v1, *v10, *v15, *v16, *v19, *v28;
    int32_t v2, v3, v4, v5, v7, v9, v12, v13, v14, v20, v22;
    struct s_140da9330_32 *v6;
    uint64_t v8, v11, v23, v25, v26, v27, v29, v30;
    uint8_t v17;
    uint32_t v18, v24;
    bool v21;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    shadow_0 = (uint64_t)&g_142383d60;
    if ((uint32_t)TryEnterCriticalSection(&g_142383d68) /* likely */ == 0) {
        EnterCriticalSection(&g_142383d68) /* likely */;
    }
    if ((void *)&local_48 == &this->f0x180_64) {
        v1 = NULL;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = this->f0x188_32;
        if (v4 < 1) {
            *(uint32_u *)local_40 = 0;
            v1 = NULL;
            v2 = 0;
            v3 = 0;
        } else {
            sub_1406101f0(&local_48, (uint32_t)v4);
            v5 = this->f0x188_32;
            v1 = (void *)local_48;
            if (v5 < 1) {
                v3 = v5;
            } else {
                v6 = v1 + 8;
                v7 = 0;
                do {
                    v8 = (uint64_t)v6 + (0xfffffffffffffff8 - (uint64_t)v1) + this->f0x180_64;
                    shadow_2 = (uint64_t)v1 + (int64_t)v7 * 24;
                    v9 = *(uint32_u *)(v8 + 8);
                    v10 = (void *)v6 - 8;
                    *(uint64_u *)v10 = 0;
                    v6->f0x0_32 = v9;
                    v6->f0x4_32 = v9;
                    if (v9 < 1) {
                        v11 = 0;
                    } else {
                        v11 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                        *(uint64_u *)v10 = v11;
                    }
                    v12 = v6->f0x0_32;
                    if (v12 != 0) {
                        memcpy(v11, *(uint64_u *)v8, (int64_t)v12 << 1) /* likely */;
                    }
                    v6->f0x8_8 = *(uint8_t *)(v8 + 16);
                    v13 = v7 + 1;
                    v14 = this->f0x188_32;
                    v6 = (void *)v6 + 24;
                    v7 = v13;
                } while (v7 < v14);
                v3 = v14;
            }
            *(uint32_u *)local_40 = v3;
            v2 = v3;
        }
    }
    sub_1406101f0((void *)this + 384, 0);
    LeaveCriticalSection(&g_142383d68) /* likely */;
    v15 = v1 + (int64_t)v2 * 24;
    v16 = v1;
    while (v16 != v15) {
        v17 = *(uint8_t *)(v16 + 16);
        if (v17 == 0) {
            v18 = 0;
            goto L_b29;
        }
        if (v17 != 1) goto continue_b27;
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        if ((void *)&local_58 != v16) {
            v19 = v16 + 8;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)&local_50[4] = v20;
            *(uint32_u *)local_50 = v20;
            if (v20 < 1) {
                v21 = v20 == 0;
                v22 = v20;
                v23 = 0;
            } else {
                v23 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
                local_58 = v23;
                v24 = *(uint32_u *)local_50;
                v21 = v24 == 0;
                v22 = v24;
            }
            if (!v21) {
                if (*(uint32_u *)v19 == 0) {
                    v25 = (uint64_t)&g_141a682c0;
                } else {
                    v25 = *(uint64_u *)v16;
                }
                memcpy(v23, v25, (int64_t)v22 << 1) /* likely */;
            }
        }
        v26 = (uint64_t)this->vt->vf67;
        ((fn_t)v26)(this, sub_1403a9c70(this, *(uint64_u *)&g_142510110, 0), &local_58, 0) /* likely */;
        *(uint64_u *)local_50 = 0;
        v27 = local_58;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
            local_58 = 0;
        }
    continue_b27:
        v16 = v16 + 24;
    }
    v18 = 1;
L_b29:
    if (v3 >= 1) {
        v28 = v1;
        v29 = v3;
        do {
            *(uint64_u *)(v28 + 8) = 0;
            v30 = *(uint64_u *)v28;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                *(uint64_u *)v28 = 0;
            }
            v28 = v28 + 24;
            v29 = v29 - 1;
        } while (v29 != 0);
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return v18;
}
