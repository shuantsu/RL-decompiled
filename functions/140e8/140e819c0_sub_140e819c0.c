/* sub_140e819c0 @ 0x140e819c0
 * 249 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e81a06 (indirect)
 *   0x140e81a31 (indirect)
 *   0x140e81a87 sub_1403a6150
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e819c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e819c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e819c0_1) == 48, "");

struct s_140e819c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e819c0_0) == 116, "");

struct s_140e819c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e819c0_32) == 80, "");

struct s_140e819c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e819c0_33) == 8, "");

// 0x140e819c0 sub_140e819c0 (249 bytes)
// likely: that there is no result (heuristic)
void sub_140e819c0(struct s_140e819c0_0 *a1, struct s_140e819c0_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6;
    uint8_t v3;
    int32_t v7;
    struct s_140e819c0_32 *v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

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
    v7 = shadow_0;
    if (v7 < 0 || v7 >= (int32_t)a1->f0x70_32) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v8 = *(ptr_u *)(a1->f0x68_64 + ((int64_t)v7 << 3));
    if (v8 != NULL) {
        if (v8->f0x38_32 == -1) {
            *(uint64_u *)a3 = *(uint64_u *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
            return;
        }
        *(uint64_u *)a3 = v8->f0x48_64;
        return;
    }
    *(uint64_u *)a3 = 0;
    return;
}
