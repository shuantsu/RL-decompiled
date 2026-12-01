/* sub_140de8d30 @ 0x140de8d30
 * 250 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de8d77 (indirect)
 *   0x140de8da2 (indirect)
 *   0x140de8dbc sub_1403963c0
 *   0x140de8de8 sub_140e51220
 *   0x140de8dfe sub_140e31e90
 *   0x140de8e05 sub_140e51220
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50328 u"QueueRPC - RPC is NULL"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de8d30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de8d30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8d30_1) == 48, "");

struct s_140de8d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140e31e90_0 * */
    uint8_t _pad_0xa0[48];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8d30_0) == 216, "");

struct s_140de8d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8d30_32) == 140, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e31e90_0; /* likely: accessed elsewhere (types.h) */

// 0x140de8d30 sub_140de8d30 (250 bytes)
// likely: that there is no result (heuristic)
void sub_140de8d30(struct s_140de8d30_0 *a1, struct s_140de8d30_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_140de8d30_32 *v7;
    struct s_140e31e90_0 *v8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140de8d30_32 *)shadow_1;
    if (v7 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"QueueRPC - RPC is NULL") /* likely */;
        *(ptr_u *)a3 = v7;
        return;
    }
    v8 = (struct s_140e31e90_0 *)a1->f0x98_64;
    if (a1->f0xd0_64 == 0) {
        sub_140e51220(v8, v7);
    } else {
        sub_140e51220(v8, v7);
        sub_140e31e90(a1->f0x98_64, v7, a1->f0xd0_64);
    }
    if ((int32_t)v7->f0x88_32 >= 1) {
        v7->f0x78_32 = v7->f0x78_32 & 0xfffffffe;
    }
    *(ptr_u *)a3 = v7;
    return;
}
