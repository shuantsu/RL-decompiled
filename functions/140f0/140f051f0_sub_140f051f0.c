/* sub_140f051f0 @ 0x140f051f0
 * 129 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f051fd sub_140e9d4b0
 *   0x140f0521f sub_140f4c950
 *   0x140f05229 sub_1403378d0
 *   0x140f05238 sub_140f13980
 *   0x140f0524b sub_140f06e90
 *   0x140f0525c sub_140e9d4b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i32@rax sub_140f051f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebb800_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140f051f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f051f0_0) == 100, "");

struct s_140f051f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f051f0_32) == 132, "");

struct s_140f051f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f051f0_33) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

// 0x140f051f0 sub_140f051f0 (129 bytes)
// likely: the result (heuristic)
int32_t sub_140f051f0(struct s_140f051f0_0 *a1)
{
    struct s_140f051f0_32 *v1;
    struct s_140f051f0_33 *v2;
    struct s_140f13980_0 *v3;
    uint64_t v4;

    v1 = (struct s_140f051f0_32 *)sub_140e9d4b0((void *)a1 + 120);
    if (v1 != NULL) {
        return v1->f0x80_32;
    }
    v2 = *(ptr_u *)&g_142515660;
    if (v2 == NULL) {
        v3 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v3;
        sub_140f13980(v3);
        v2 = *(ptr_u *)&g_142515660;
    }
    v4 = sub_140f06e90(v2->f0x60_64, a1->f0x60_32);
    if (v4 != 0) {
        v1 = (struct s_140f051f0_32 *)sub_140e9d4b0(v4 + 272);
        if (v1 != NULL) {
            return v1->f0x80_32;
        }
    }
    return 0xffffffff;
}
