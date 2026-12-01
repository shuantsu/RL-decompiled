/* sub_140d8f800 @ 0x140d8f800
 * 376 bytes, 16 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8f83d (indirect)
 *   0x140d8f866 (indirect)
 *   0x140d8f891 (indirect)
 *   0x140d8f942 memmove (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d8f800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8f800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8f800_1) == 48, "");

struct s_140d8f800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8f800_0) == 388, "");

// 0x140d8f800 sub_140d8f800 (376 bytes)
// likely: that there is no result (heuristic)
void sub_140d8f800(struct s_140d8f800_0 *a1, struct s_140d8f800_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v16;
    uint64_t v2, v3, v5, v8, v18;
    int32_t v9, v11, v14, v17;
    uint32_t v10, v13, v15;
    int64_t v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = a1->f0x180_32;
    v10 = shadow_0;
    if (v9 == 0) {
        return;
    }
    v11 = 0;
    v12 = 0;
    v13 = *(uint32_u *)a1->f0x178_64 != v10;
    v14 = 0;
    do {
        v12 = v12 + 1;
        v15 = v11 + 1;
        v16 = (void *)(a1->f0x178_64 + (v12 << 2));
        while (v12 < v9) {
            if (v13 != (*(uint32_u *)v16 != v10)) break;
            v15 = v15 + 1;
            v12 = v12 + 1;
            v16 = v16 + 4;
        }
        v17 = v15 - v11;
        if (v13 == 0) goto continue_b12;
        if (v14 != v11) {
            v18 = a1->f0x178_64;
            memmove(v18 + ((int64_t)v14 << 2), v18 + ((int64_t)v11 << 2), (int64_t)v17 << 2) /* likely */;
        }
        v14 = v14 + v17;
    continue_b12:
        v11 = v15;
        v13 = v13 ^ 1;
    } while (v12 < v9);
    a1->f0x180_32 = v14;
    return;
}
