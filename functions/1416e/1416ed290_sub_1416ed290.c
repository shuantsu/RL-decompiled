/* sub_1416ed290 @ 0x1416ed290
 * 255 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ed2ca (indirect)
 *   0x1416ed2e6 sub_1416e9160
 *   0x1416ed32b sub_1416ec760
 *   0x1416ed366 sub_1416e9160
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420615a8 "allocate connect buffer!\n"
 *   0x1420615c8 "CONNECT phase completed!\n"
 * globals:
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i32@rax sub_1416ed290(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ed290_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e9160_0 * */
    uint8_t _pad_0x8[2200];
    uint64_t f0x8a0_64; /* struct s_1416ed290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed290_0) == 2216, "");

struct s_1416ed290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16388];
    uint32_t f0x4004_32;
    uint64_t f0x4008_64; /* struct s_1416ed290_32 * */
    uint64_t f0x4010_64; /* struct s_1416ed290_32 * */
    uint64_t f0x4018_64;
    uint32_t f0x4020_32;
    uint8_t _pad_0x4024[1];
    uint8_t f0x4025_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed290_32) == 16422, "");

struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

// 0x1416ed290 sub_1416ed290 (255 bytes)
// likely: the result (heuristic)
int32_t sub_1416ed290(struct s_1416ed290_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1416ed290_32 *v1, *v3;
    uint32_t v2;

    if (a1->f0x8a0_64 == 0) {
        v1 = (struct s_1416ed290_32 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 0x4028) /* likely */;
        if (v1 == NULL) {
            return 27;
        }
        sub_1416e9160(a1->f0x0_64, "allocate connect buffer!\n") /* likely */;
        a1->f0x8a0_64 = (uint64_t)v1;
        v1->f0x4020_32 = 0;
        v1->f0x4018_64 = 0;
        v1->f0x4025_8 = 0;
        v1->f0x4004_32 = 1;
        v1->f0x4008_64 = (uint64_t)v1;
        v1->f0x4010_64 = (uint64_t)v1;
    }
    v2 = (uint32_t)sub_1416ec760(a1, a2, a3, a4);
    if (v2 == 0) {
        v3 = (struct s_1416ed290_32 *)a1->f0x8a0_64;
        if (v3 != NULL && v3->f0x4020_32 != 2) {
            return v2;
        }
    }
    *(uint32_u *)(a1->f0x8a0_64 + 0x4020) = 2;
    sub_1416e9160(a1->f0x0_64, "CONNECT phase completed!\n") /* likely */;
    return v2;
}
