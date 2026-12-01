/* sub_140e80640 @ 0x140e80640
 * 350 bytes, 19 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e80687 (indirect)
 *   0x140e806b2 (indirect)
 *   0x140e806c5 sub_140f4c950
 *   0x140e806cf sub_1403378d0
 *   0x140e806de sub_140f13980
 *   0x140e80732 sub_140e9d520
 *   0x140e8074f sub_140f07c80
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: void sub_140e80640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e80640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80640_1) == 48, "");

struct s_140e80640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80640_0) == 108, "");

struct s_140e80640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e80640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80640_32) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140e80640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80640_33) == 108, "");

struct s_140e80640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[232];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80640_34) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

// 0x140e80640 sub_140e80640 (350 bytes)
// likely: that there is no result (heuristic)
void sub_140e80640(struct s_140e80640_0 *a1, struct s_140e80640_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6, v8, v10;
    uint8_t v3;
    struct s_140e80640_32 *v7;
    struct s_140f13980_0 *v9;
    int32_t v11, v13, v19;
    struct s_140e80640_33 *v12;
    struct s_140e80640_34 *v14, *v18;
    bool v15;
    struct s_140e9d520_16 *v16;
    uint32_t v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = *(ptr_u *)&g_142515660;
    v8 = shadow_0;
    if (v7 == NULL) {
        v9 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v9;
        sub_140f13980(v9);
        v7 = *(ptr_u *)&g_142515660;
    }
    if ((int32_t)a1->f0x68_32 < 1) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = (struct s_140e80640_33 *)v7->f0x60_64;
        v13 = *(uint32_u *)(v10 + a1->f0x60_64);
        if (v13 < 0 || v13 >= (int32_t)v12->f0x68_32) goto continue_b15;
        v14 = *(ptr_u *)(v12->f0x60_64 + ((int64_t)v13 << 3));
        v15 = v14 == NULL;
        if (!v15 && (v14->f0x150_8 & 1) != 0) {
            v16 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v14 + 272);
            if (v16 != NULL) {
                v17 = *(uint32_u *)&g_1423b0ce0;
                shadow_1 = 0;
                if ((uint32_t)sub_140f07c80(v16, v17, &shadow_1) == 0) {
                    v18 = (struct s_140e80640_34 *)shadow_1;
                    if (v18 != NULL) goto L_b14;
                }
            }
        }
        if (v15) goto continue_b15;
        v18 = v14;
    L_b14:
        if (v18->f0x60_64 == v8) {
            *(uint32_u *)a3 = 1;
            return;
        }
    continue_b15:
        v19 = v11 + 1;
        v10 = v10 + 4;
        v11 = v19;
    } while (v11 < (int32_t)a1->f0x68_32);
    *(uint32_u *)a3 = 0;
    return;
}
