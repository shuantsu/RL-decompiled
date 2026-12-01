/* sub_1414ddec0 @ 0x1414ddec0
 * 402 bytes, 22 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ddf1b (indirect)
 *   0x1414ddf3c (indirect)
 *   0x1414ddf50 sub_141374040
 *   0x1414ddf6b class_14201c0e0::class_14201c0e0
 *   0x1414ddfa0 (indirect)
 *   0x1414ddfb3 sub_141374040
 *   0x1414ddfc4 sub_1413caf30
 *   0x1414ddfdf class_14201c0e0::class_14201c0e0 (2)
 *   0x1414de016 (indirect)
 *   0x1414de02f sub_141522040
 *   0x1414de03a sub_1414de820
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414ddec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ddec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[2];
    uint64_t f0x70_64; /* struct s_1414d0db0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddec0_1) == 120, "");

struct s_1414ddec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ddec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddec0_0) == 24, "");

struct s_1414ddec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddec0_32) == 72, "");

struct class_14201c0e0; /* likely: a class, its layout is in types.h */

struct s_1414d0db0_1; /* likely: accessed elsewhere (types.h) */

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ddec0 sub_1414ddec0 (402 bytes)
// likely: that there is no result (heuristic)
void sub_1414ddec0(struct s_1414ddec0_0 *a1, struct s_1414ddec0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1414ddec0_1 *v1;
    void *v2, *v3, *v5, *v10, *v14, *v15, *v17;
    uint64_t v4, v9;
    struct class_14201c0e0 *v6;
    uint8_t v7, v12;
    struct class_14201c0e0 *v8;
    struct class_14201c0e0 *v11;
    struct s_1414d0db0_1 *v13;
    uint32_t v16;
    uint64_t local_28;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    *(uint32_u *)shadow_1 = 0;
    v1 = ((uint8_t)(a2->f0x6a_16 >> 10) & 1) != 0 ? a2 : NULL;
    if (v1 != NULL) {
        v2 = (void *)v1 + 48;
        v3 = v2 + ((uint64_t)v1->f0x6d_8 << 2);
        v4 = VCALL(v3, 29)(v3, v2) /* likely */;
        if ((uint32_t)v4 != -1) {
            v5 = *(ptr_u *)(a1->f0x10_64 + 64);
            v6 = (struct class_14201c0e0 *)VCALL(v5, 10)(v5, 200, 0) /* likely */;
            if (v6 == NULL) {
                v7 = 0;
                v8 = NULL;
            } else {
                sub_141374040(shadow_1, a3);
                v8 = (struct class_14201c0e0 *)class_14201c0e0__ctor(v6, (uint32_t)v4, shadow_1, a4, 0, 0);
                v7 = 2;
            }
            if ((v7 & 2) == 0) goto L_b17;
            v9 = *(uint64_u *)shadow_1;
            goto L_b15;
        }
    }
    v10 = *(ptr_u *)(a1->f0x10_64 + 64);
    v11 = (struct class_14201c0e0 *)VCALL(v10, 10)(v10, 200, 0) /* likely */;
    if (v11 == NULL) {
        v12 = 0;
        v8 = NULL;
    } else {
        sub_141374040(&local_28, a3);
        v13 = (struct s_1414d0db0_1 *)a2->f0x70_64;
        if (v13 == NULL) {
            v13 = (struct s_1414d0db0_1 *)sub_1413caf30(a2);
        }
        v8 = (struct class_14201c0e0 *)class_14201c0e0__ctor_2(v11, v13, &local_28, a4, 0, 0);
        v12 = 1;
    }
    if ((v12 & 1) != 0) {
        v9 = local_28;
    L_b15:
        v14 = (void *)(v9 & 0xfffffffffffffffc);
        v15 = v14 + 8;
        v16 = *(uint32_u *)v15;
        *(uint32_u *)v15 = v16 - 1;
        if (v16 == 1) {
            v17 = *(ptr_u *)&g_14251f348;
            VCALL(v17, 12)(v17, v14) /* likely */;
        }
    }
L_b17:
    if (v8 != NULL) {
        sub_141522040((void *)v8 + 56, a5);
        sub_1414de820(a1, v8);
    }
    return;
}
