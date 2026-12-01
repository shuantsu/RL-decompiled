/* sub_1415f1340 @ 0x1415f1340
 * 62 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f1367 sub_141492110
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f1340(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9); result proven]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f1340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f1340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f1340_0) == 104, "");

struct s_1415f1340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141492110_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f1340_32) == 232, "");

struct s_141492110_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f1340 sub_1415f1340 (62 bytes)
void sub_1415f1340(struct s_1415f1340_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;

    if (a3 > -1) {
        v1 = sub_141492110(*(uint64_u *)(a1->f0x60_64 + 224), (uint32_t)a3);
        *(uint32_u *)a2 = v1 != -1 ? (uint32_t)v1 : 0xffffffff;
        return;
    }
    *(uint32_u *)a2 = 0xffffffff;
    return;
}
