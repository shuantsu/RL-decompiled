/* sub_141585cb0 @ 0x141585cb0
 * 242 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141585cf4 sub_141590040
 *   0x141585d1b (indirect)
 *   0x141585d4b sub_141622a80
 *   0x141585d6c sub_141543270
 *   0x141585d8f sub_141543270
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425318f0 g_1425318f0 read 8
 *   0x1425318f8 g_1425318f8 read 4
 * interface:
 *   signature: void sub_141585cb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141585cb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141585cb0_2) == 24, "");

struct s_141585cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141585cb0_1) == 177, "");

struct s_141585cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141585cb0_32) == 177, "");

struct s_141585cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141585cb0_33) == 36, "");

struct s_141585cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141585cb0_34) == 36, "");

// 0x141585cb0 sub_141585cb0 (242 bytes)
// likely: that there is no result (heuristic)
void sub_141585cb0(uint64_t a1, struct s_141585cb0_1 *a2, struct s_141585cb0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint32_t v3, v7, v9;
    struct s_141585cb0_33 *v4;
    void *v5;
    bool v6;
    struct s_141585cb0_34 *v8;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a3->f0x10_64;
    v2 = a6;
    v3 = a5;
    local_48 = 0;
    sub_141590040(&local_38, a2, a4, v3, v2, &local_48);
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_1425318f0)(*(int32_u *)&g_1425318f8 + v1, &local_28, local_20, local_18) /* likely */;
    }
    if (*(uint8_t *)(local_38 + 176) == 0) {
        v4 = (struct s_141585cb0_33 *)local_28;
        v5 = (void *)local_30;
        v6 = v4 == NULL;
        if (!v6) {
            v4->f0x20_32 = v4->f0x20_32 + 1;
            v4->f0x20_32 = v4->f0x20_32 & 0x8fbfffff;
        }
        sub_141622a80(v5, v4);
        if (!v6 && ((uint8_t)(uint64_t)v4 & 1) == 0) {
            v7 = v4->f0x20_32;
            if ((v7 & 0x3fffff) != 0) {
                v4->f0x20_32 = v7 - 1;
                sub_141543270(v4);
            }
        }
    }
    v8 = (struct s_141585cb0_34 *)local_28;
    if (v8 != NULL && ((uint8_t)(uint64_t)v8 & 1) == 0) {
        v9 = v8->f0x20_32;
        if ((v9 & 0x3fffff) != 0) {
            v8->f0x20_32 = v9 - 1;
            sub_141543270(v8);
        }
    }
    return;
}
