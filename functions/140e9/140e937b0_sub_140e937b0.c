/* sub_140e937b0 @ 0x140e937b0
 * 234 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e937f7 (indirect)
 *   0x140e93822 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e937b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e937b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e937b0_1) == 48, "");

struct s_140e937b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e937b0_0) == 284, "");

struct s_140e937b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e937b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e937b0_32) == 88, "");

struct s_140e937b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e937b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e937b0_33) == 136, "");

// 0x140e937b0 sub_140e937b0 (234 bytes)
// likely: that there is no result (heuristic)
void sub_140e937b0(struct s_140e937b0_0 *a1, struct s_140e937b0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v7, *v9;
    uint64_t v2, v6;
    uint8_t v3;
    int32_t v8, v10, v13;
    struct s_140e937b0_32 *v11;
    struct s_140e937b0_33 *v12;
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
    if (v7 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v8 = a1->f0x118_32;
    if (v8 < 1) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v9 = (void *)a1->f0x110_64;
    v10 = 0;
    do {
        v11 = *(ptr_u *)v9;
        if (v11 == NULL) goto continue_b9;
        v12 = (struct s_140e937b0_33 *)v11->f0x50_64;
        if (v12 == NULL) goto continue_b9;
        do {
            if (v12 == v7) {
                *(ptr_u *)a3 = v11;
                return;
            }
            v12 = (struct s_140e937b0_33 *)v12->f0x80_64;
        } while (v12 != NULL);
    continue_b9:
        v13 = v10 + 1;
        v9 = v9 + 8;
        v10 = v13;
    } while (v10 < v8);
    *(uint64_u *)a3 = 0;
    return;
}
