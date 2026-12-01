/* sub_140353780 @ 0x140353780
 * 406 bytes, 20 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403537c1 (indirect)
 *   0x1403537ee (indirect)
 *   0x140353829 (indirect)
 *   0x140353871 sub_1403a6150
 *   0x140353882 sub_1403398e0
 *   0x1403538ed sub_1403a6150
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140353780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140353780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353780_1) == 48, "");

struct s_140353780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140353780_32 * */
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64; /* struct s_1403398e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353780_0) == 88, "");

struct s_140353780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140353780_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353780_32) == 108, "");

struct s_140353780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353780_33) == 60, "");

struct s_140353780_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353780_34) == 8, "");

struct s_1403398e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140353780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353780_35) == 60, "");

struct s_140353780_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353780_36) == 8, "");

// 0x140353780 sub_140353780 (406 bytes)
// likely: that there is no result (heuristic)
void sub_140353780(struct s_140353780_0 *a1, struct s_140353780_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8;
    uint64_t v2, v3, v5, v10, v12, v16;
    bool v7;
    uint32_t v9;
    struct s_140353780_32 *v11, *v15;
    struct s_140353780_33 *v13;
    struct s_140353780_34 *v14;
    int32_t v17, v20;
    struct s_140353780_35 *v18;
    struct s_140353780_36 *v19;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = shadow_0 != 0;
    v8 = v6 + 1;
    shadow_0 = v7;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 != 65) {
        v9 = v7;
    } else {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
        v9 = shadow_0;
    }
    v11 = (struct s_140353780_32 *)a1->f0x20_64;
    v12 = shadow_1;
    if (v11 == NULL) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v13 = (struct s_140353780_33 *)v11->f0x50_64;
    while (v13 != NULL) {
        if (v13->f0x38_32 == -1) {
            v14 = (struct s_140353780_34 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
        } else {
            v14 = (void *)v13 + 72;
        }
        if (v14->f0x0_64 == v12) {
            *(uint32_u *)a3 = 1;
            return;
        }
        v13 = (struct s_140353780_33 *)sub_1403398e0(a1->f0x50_64, v13);
    }
    if (v9 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v15 = (struct s_140353780_32 *)a1->f0x20_64;
    if ((int32_t)v15->f0x68_32 < 1) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v16 = 0;
    v17 = 0;
    do {
        v18 = *(ptr_u *)(v16 + v15->f0x60_64);
        if (v18->f0x38_32 == -1) {
            v19 = (struct s_140353780_36 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        } else {
            v19 = (void *)v18 + 72;
        }
        if (v19->f0x0_64 == v12) {
            *(uint32_u *)a3 = 1;
            return;
        }
        v15 = (struct s_140353780_32 *)a1->f0x20_64;
        v20 = v17 + 1;
        v16 = v16 + 24;
        v17 = v20;
    } while (v17 < (int32_t)v15->f0x68_32);
    *(uint32_u *)a3 = 0;
    return;
}
