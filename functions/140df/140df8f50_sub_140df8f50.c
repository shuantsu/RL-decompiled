/* sub_140df8f50 @ 0x140df8f50
 * 270 bytes, 15 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df8f97 (indirect)
 *   0x140df8fc2 (indirect)
 *   0x140df8fc6 sub_140ce8a10
 *   0x140df8fd7 sub_140e622c0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250b8f0 g_14250b8f0 read 8
 * interface:
 *   signature: void sub_140df8f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df8f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8f50_0) == 88, "");

struct s_140df8f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8f50_1) == 48, "");

struct s_140df8f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140df8f50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8f50_32) == 88, "");

struct s_140df8f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140df8f50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df8f50_33) == 136, "");

// 0x140df8f50 sub_140df8f50 (270 bytes)
// likely: that there is no result (heuristic)
void sub_140df8f50(struct s_140df8f50_0 *a1, struct s_140df8f50_1 *a2, void *a3)
{
    uint64_t v1, v3, v6, v8;
    void *v2, *v4, *v5, *v10;
    struct s_140df8f50_32 *v7;
    struct s_140df8f50_33 *v9, *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x50_64;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_0 = v1;
    v2 = (void *)a2->f0x28_64;
    v3 = *(uint8_t *)v2;
    a2->f0x28_64 = (uint64_t)v2 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    sub_140ce8a10();
    v7 = *(ptr_u *)&g_14250b8f0;
    if (v7 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v8 = sub_140e622c0();
    if (v8 != 0) {
        v9 = (struct s_140df8f50_33 *)v7->f0x50_64;
        if (v9 == NULL) {
            *(uint64_u *)a3 = 0;
            return;
        }
        while ((uint64_t)v9 != v8) {
            v9 = (struct s_140df8f50_33 *)v9->f0x80_64;
            if (v9 == NULL) {
                *(uint64_u *)a3 = 0;
                return;
            }
        }
    }
    v10 = (void *)shadow_0;
    if (v10 == NULL) {
        *(ptr_u *)a3 = v7;
        return;
    }
    v11 = (struct s_140df8f50_33 *)v7->f0x50_64;
    if (v11 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    do {
        if (v11 == v10) {
            *(ptr_u *)a3 = v7;
            return;
        }
        v11 = (struct s_140df8f50_33 *)v11->f0x80_64;
    } while (v11 != NULL);
    *(uint64_u *)a3 = 0;
    return;
}
