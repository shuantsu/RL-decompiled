/* sub_1410086d0 @ 0x1410086d0
 * 620 bytes, 30 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141008704 sub_141060520
 *   0x1410087cd sub_140fe0560
 *   0x14100889d sub_140fe03e0
 *   0x1410088ff (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b8f0 g_141f1b8f0 read|addr|indexed 1
 *   0x14238feb0 g_14238feb0 read|addr|indexed 4
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_1410086d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410086d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410086d0_1) == 24, "");

struct s_1410086d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410086d0_0) == 144, "");

struct s_1410086d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140fe0560_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410086d0_32) == 16, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410086d0 sub_1410086d0 (620 bytes)
// likely: that there is no result (heuristic)
void sub_1410086d0(struct s_1410086d0_0 *a1, struct s_1410086d0_1 *a2, int32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v9, v11, v17, v20, v22;
    struct s_1410086d0_32 *v2;
    struct s_140fe0560_1 *v3, *v14;
    uint32_t v4, v10, v12, v18, v23;
    float v5, v6, v15;
    void *v7, *v16, *v19;
    uint8_t v8, v21;
    struct s_140fe03e0_0 *v13;
    uint32_t local_88;
    uint32_t local_80;
    uint16_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c;
    uint16_t local_4b;

    v1 = a3;
    v2 = (struct s_1410086d0_32 *)sub_141060520(a2, (uint8_t)a3, 0.0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140fe0560_1 *)v2->f0x8_64;
    if (v3 == NULL) {
        v4 = a5;
        v5 = v2->f0x0_f32;
        if (v4 == 0) {
            v6 = 0.0f;
        } else if (v4 == 1) {
            v7 = (void *)a1->f0x88_64;
            local_88 = *(uint32_u *)(g_14238feb0 + (v1 << 2));
            if (v7 != NULL) {
                v8 = *(uint8_t *)v7;
                v9 = 0;
                do {
                    v10 = v9 + 1;
                    if (*(uint8_t *)(v7 + v10) == (uint8_t)a3) {
                        v11 = (((uint64_t)v8 + 4) & 0xfffffffc) + (uint64_t)v7 + (v9 << 2);
                        goto L_b20;
                    }
                    v9 = v10;
                } while (v10 < v8);
            }
            v11 = 0;
        L_b20:
            local_88 = *(uint32_u *)(v11 != 0 ? v11 : (uint64_t)&local_88);
            v6 = as_f32((uint32_t)a4) - as_f32(local_88);
        } else if (v4 != 2) {
            v6 = 0.0f;
        } else {
            v6 = v5 + as_f32((uint32_t)a4);
        }
        if (f32_lessgreater(v5, v6)) {
            v12 = a7;
            if (v12 != 0) {
                v13 = *(ptr_u *)&g_142517c10;
                local_58 = v12;
                local_54 = a6;
                local_4c = *(uint8_t *)(g_141f1b8f0 + v1);
                local_60 = as_u32(v5);
                local_5c = as_u32(v6);
                local_70 = (uint64_t)a2;
                local_68 = v1;
                local_50 = 14;
                local_4b = 1;
                v14 = (struct s_140fe0560_1 *)sub_140fe03e0(v13, &local_70, 0);
                v2->f0x8_64 = (uint64_t)v14;
                if (v14 != NULL) {
                    return;
                }
                v15 = v2->f0x0_f32;
                goto L_b27;
            }
        }
        v15 = v5;
    L_b27:
        v2->f0x0_f32 = v6;
        v16 = (void *)a1->f0x0_64;
        v17 = a2->f0x10_64;
        local_80 = 0;
        local_7c = 1;
        local_78 = 0;
        VTCALL(v16, 72)(a1, (uint32_t)a3, &local_80, v17, v6, v6 - v15) /* likely */;
    } else {
        v18 = a5;
        if (v18 == 1) {
            v19 = (void *)a1->f0x88_64;
            local_88 = *(uint32_u *)(g_14238feb0 + (v1 << 2));
            if (v19 == NULL) {
                v20 = 0;
            } else {
                v21 = *(uint8_t *)v19;
                v22 = 0;
                for (;;) {
                    v23 = v22 + 1;
                    if (*(uint8_t *)(v19 + v23) == (uint8_t)a3) break;
                    if (v23 >= v21) {
                        v20 = 0;
                        goto L_b9;
                    }
                    v22 = v23;
                }
                v20 = (((uint64_t)v21 + 4) & 0xfffffffc) + (uint64_t)v19 + (v22 << 2);
            }
        L_b9:
            local_88 = *(uint32_u *)(v20 != 0 ? v20 : (uint64_t)&local_88);
            a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) - as_f32(local_88)), 0, 32);
        }
        sub_140fe0560(*(uint64_u *)&g_142517c10, v3, v1, a4, a7, a6, v18);
    }
    return;
}
