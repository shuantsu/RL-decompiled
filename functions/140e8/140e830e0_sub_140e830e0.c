/* sub_140e830e0 @ 0x140e830e0
 * 201 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e83117 (indirect)
 *   0x140e8313f sub_1403a9c70
 *   0x140e83152 (indirect)
 *   0x140e83196 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1425171a8 g_1425171a8 read 8
 * interface:
 *   signature: void sub_140e830e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e830e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e830e0_1) == 48, "");

struct s_140e830e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* struct s_140e830e0_33 * */
    uint8_t _pad_0x2d8[240];
    uint64_t f0x3c8_64; /* struct s_140e830e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e830e0_0) == 976, "");

struct s_140e830e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e830e0_32) == 8, "");

struct s_140e830e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e830e0_33) == 120, "");

// 0x140e830e0 sub_140e830e0 (201 bytes)
// likely: that there is no result (heuristic)
void sub_140e830e0(struct s_140e830e0_0 *a1, struct s_140e830e0_1 *a2)
{
    void *v1, *v2, *v8, *v11;
    uint64_t v3, v5, v6, v9, v10;
    struct s_140e830e0_32 *v4;
    uint32_t v7;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140e830e0_32 *)a1->f0x3c8_64;
    v5 = *(uint64_u *)&g_1425171a8;
    *(uint128_u *)local_18 = 0;
    v6 = *(uint64_u *)(v4->f0x0_64 + 536);
    ((fn_t)v6)(v4, sub_1403a9c70(v4, v5, 0), local_18, 0) /* likely */;
    v7 = *(uint32_u *)&local_18[8];
    v8 = (void *)(a1->f0x2d0_64 + 112);
    v9 = ((uint64_t)*(uint32_u *)&local_18[4] << 32) | *(uint32_u *)local_18;
    shadow_0 = 90;
    v10 = shadow_0;
    v11 = *(ptr_u *)v8;
    *(uint32_u *)&local_18[8] = v7;
    *(uint64_u *)local_18 = v9;
    VTCALL(v11, 4)(v8, v10, local_18) /* likely */;
    return;
}
