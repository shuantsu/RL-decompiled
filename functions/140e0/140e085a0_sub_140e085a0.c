/* sub_140e085a0 @ 0x140e085a0
 * 315 bytes, 14 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e085e4 (indirect)
 *   0x140e0860f (indirect)
 *   0x140e0861d sub_140e63130
 *   0x140e08628 sub_1403078b0
 *   0x140e0863f (indirect)
 *   0x140e0865c sub_1403963c0
 *   0x140e08679 sub_140e51220
 *   0x140e0868f sub_140e31e90
 *   0x140e08696 sub_140e51220
 *   0x140e086bd sub_1403963c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4f6c0 u"Attempting to call PsyNet_X.QueueRPC() without a primary con..."
 *   0x141e50328 u"QueueRPC - RPC is NULL"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e085a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e085a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e085a0_1) == 48, "");

struct s_140e085a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e085a0_32) == 140, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e085a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140e31e90_0 * */
    uint8_t _pad_0xa0[48];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e085a0_33) == 216, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e31e90_0; /* likely: accessed elsewhere (types.h) */

// 0x140e085a0 sub_140e085a0 (315 bytes)
// likely: that there is no result (heuristic)
void sub_140e085a0(uint64_t a1, struct s_140e085a0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v8;
    uint64_t v2, v5;
    struct s_140e085a0_32 *v6;
    struct s_1403078b0_0 *v7;
    struct s_140e085a0_33 *v9;
    struct s_140e31e90_0 *v10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = (struct s_140e085a0_32 *)shadow_1;
    v7 = *(ptr_u *)&g_1423db628;
    v8 = (void *)sub_1403078b0(v7, sub_140e63130());
    if (v8 != NULL) {
        v9 = (struct s_140e085a0_33 *)VCALL(v8, 81)(v8) /* likely */;
        if (v9 != NULL) {
            if (v6 == NULL) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"QueueRPC - RPC is NULL") /* likely */;
                *(uint64_u *)a3 = 0;
                return;
            }
            v10 = (struct s_140e31e90_0 *)v9->f0x98_64;
            if (v9->f0xd0_64 == 0) {
                sub_140e51220(v10, v6);
            } else {
                sub_140e51220(v10, v6);
                sub_140e31e90(v9->f0x98_64, v6, v9->f0xd0_64);
            }
            if ((int32_t)v6->f0x88_32 >= 1) {
                v6->f0x78_32 = v6->f0x78_32 & 0xfffffffe;
            }
            *(ptr_u *)a3 = v6;
            return;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Attempting to call PsyNet_X.QueueRPC() without a primary connection.") /* likely */;
    *(ptr_u *)a3 = v6;
    return;
}
