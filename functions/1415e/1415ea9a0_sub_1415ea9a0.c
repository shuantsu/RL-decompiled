/* sub_1415ea9a0 @ 0x1415ea9a0
 * 112 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ea9d8 (indirect)
 *   0x1415ea9f6 sub_1416229e0
 *   0x1415eaa06 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425351b0 g_1425351b0 read 8
 *   0x1425351b8 g_1425351b8 read 4
 * interface:
 *   signature: void sub_1415ea9a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ea9a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ea9a0_2) == 24, "");

struct s_1415ea9a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415ea9a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ea9a0_1) == 24, "");

struct s_1415ea9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415ea9a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ea9a0_32) == 512, "");

struct s_1415ea9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ea9a0_33) == 92, "");

struct s_1415ea9a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ea9a0_34) == 177, "");

struct s_1416229e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ea9a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ea9a0_35) == 28, "");

// 0x1415ea9a0 sub_1415ea9a0 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1415ea9a0(uint64_t a1, struct s_1415ea9a0_1 *a2, struct s_1415ea9a0_2 *a3, uint64_t a4)
{
    uint64_t v1;
    struct s_1415ea9a0_33 *v2;
    struct s_1415ea9a0_35 *v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 504);
    local_18 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    ((fn_t)*(uint64_u *)&g_1425351b0)(*(int32_u *)&g_1425351b8 + v1, &local_18) /* likely */;
    if (*(uint8_t *)(local_28 + 176) == 0) {
        sub_1416229e0(local_20, &local_18);
    }
    v3 = (struct s_1415ea9a0_35 *)local_18;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
