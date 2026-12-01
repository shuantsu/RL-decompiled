/* sub_140e80150 @ 0x140e80150
 * 177 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8018b (indirect)
 *   0x140e801b6 (indirect)
 *   0x140e801f3 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e80150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e80150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80150_1) == 48, "");

struct s_140e80150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1936];
    uint64_t f0x790_64; /* struct s_140e80150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80150_0) == 1944, "");

struct s_140e80150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80150_32) == 216, "");

// 0x140e80150 sub_140e80150 (177 bytes)
// likely: that there is no result (heuristic)
void sub_140e80150(struct s_140e80150_0 *a1, struct s_140e80150_1 *a2)
{
    void *v1, *v4, *v5, *v9, *v10;
    uint64_t v2, v3, v6;
    struct s_140e80150_32 *v7;
    uint32_t v8;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140e80150_32 *)a1->f0x790_64;
    if (v7 != NULL) {
        v8 = shadow_0;
        v9 = (void *)v7->f0xd0_64;
        v10 = *(ptr_u *)v9;
        local_18 = v8;
        local_14 = v8;
        local_10 = v8;
        local_c = 0;
        VTCALL(v10, 6)(v9, &local_18) /* likely */;
    }
    return;
}
