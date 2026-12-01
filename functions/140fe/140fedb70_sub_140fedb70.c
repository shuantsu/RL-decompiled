/* sub_140fedb70 @ 0x140fedb70
 * 172 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fedbba sub_140fed070
 *   0x140fedbe5 sub_140fecf70
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: void sub_140fedb70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe9210_3 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fedb70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint64_t f0x18_64; /* struct s_140fedb70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedb70_2) == 32, "");

struct s_140fedb70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedb70_1) == 24, "");

struct s_140fedb70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fedb70_1 * */
    uint64_t f0x8_64; /* struct s_140fedb70_32 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedb70_0) == 28, "");

struct s_140fedb70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedb70_32) == 92, "");

// 0x140fedb70 sub_140fedb70 (172 bytes)
// likely: that there is no result (heuristic)
void sub_140fedb70(struct s_140fedb70_0 *a1, struct s_140fedb70_1 *a2, struct s_140fedb70_2 *a3)
{
    struct s_140fedb70_32 *v1, *v5;
    uint32_t v2, v4;
    uint64_t v3;

    if (a3->f0x16_8 != 2) {
        v1 = NULL;
    } else {
        v1 = (struct s_140fedb70_32 *)a3->f0x18_64;
    }
    v2 = a3->f0x10_32;
    v3 = a3->f0x8_64;
    if (a1->f0x0_64 != (uint64_t)a2) {
        sub_140fed070(*(uint64_u *)&g_142517c40, a1, 1);
        v4 = a2->f0x14_32;
        a2->f0x14_32 = (((v4 + 1) ^ v4) & 0x3fffffff) ^ v4;
    }
    v5 = (struct s_140fedb70_32 *)a1->f0x8_64;
    a1->f0x0_64 = (uint64_t)a2;
    if (v5 != v1) {
        if (v5 != NULL) {
            sub_140fecf70(v5, 0);
        }
        if (v1 != NULL) {
            v1->f0x58_32 = v1->f0x58_32 + 1;
        }
        a1->f0x8_64 = (uint64_t)v1;
    }
    a1->f0x10_64 = v3;
    a1->f0x18_32 = v2;
    a3->f0x14_16 = a3->f0x14_16 + 1;
    return;
}
