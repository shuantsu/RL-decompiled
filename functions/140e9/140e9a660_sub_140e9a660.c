/* sub_140e9a660 @ 0x140e9a660
 * 320 bytes, 24 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9a6ab (indirect)
 *   0x140e9a6d6 (indirect)
 *   0x140e9a727 sub_140f06e00
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e9a660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9a660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a660_1) == 48, "");

struct s_140e9a660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a660_0) == 252, "");

struct s_140e9a660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e9a660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a660_32) == 88, "");

struct s_140e9a660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e9a660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a660_33) == 136, "");

struct s_140e9a660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a660_34) == 284, "");

// 0x140e9a660 sub_140e9a660 (320 bytes)
// likely: that there is no result (heuristic)
void sub_140e9a660(struct s_140e9a660_0 *a1, struct s_140e9a660_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v7, *v10, *v18;
    uint64_t v2, v6;
    uint8_t v3;
    bool v8;
    int32_t v9, v11, v14, v17, v19, v21;
    struct s_140e9a660_32 *v12, *v16;
    struct s_140e9a660_33 *v13, *v20;
    struct s_140e9a660_34 *v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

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
    v7 = (void *)shadow_0;
    v8 = v7 == NULL;
    if (!v8) {
        v9 = a1->f0xf8_32;
        if (v9 >= 1) {
            v10 = (void *)a1->f0xf0_64;
            v11 = 0;
            do {
                v12 = *(ptr_u *)v10;
                if (v12 == NULL) goto continue_140e9a719;
                v13 = (struct s_140e9a660_33 *)v12->f0x50_64;
                if (v13 == NULL) goto continue_140e9a719;
                do {
                    if (v13 == v7) {
                        *(ptr_u *)a3 = v12;
                        return;
                    }
                    v13 = (struct s_140e9a660_33 *)v13->f0x80_64;
                } while (v13 != NULL);
            continue_140e9a719:
                v14 = v11 + 1;
                v10 = v10 + 8;
                v11 = v14;
            } while (v11 < v9);
        }
    }
    v15 = (struct s_140e9a660_34 *)sub_140f06e00(a1);
    if (v15 == NULL || v8) {
        v16 = NULL;
        *(ptr_u *)a3 = v16;
        return;
    }
    v17 = v15->f0x118_32;
    if (v17 < 1) {
        v16 = NULL;
        *(ptr_u *)a3 = v16;
        return;
    }
    v18 = (void *)v15->f0x110_64;
    v19 = 0;
    do {
        v16 = *(ptr_u *)v18;
        if (v16 == NULL) goto continue_b18;
        v20 = (struct s_140e9a660_33 *)v16->f0x50_64;
        if (v20 == NULL) goto continue_b18;
        do {
            if (v20 == v7) {
                *(ptr_u *)a3 = v16;
                return;
            }
            v20 = (struct s_140e9a660_33 *)v20->f0x80_64;
        } while (v20 != NULL);
    continue_b18:
        v21 = v19 + 1;
        v18 = v18 + 8;
        v19 = v21;
    } while (v19 < v17);
    v16 = NULL;
    *(ptr_u *)a3 = v16;
    return;
}
