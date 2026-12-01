/* sub_14127dce0 @ 0x14127dce0
 * 276 bytes, 24 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127dcf5 __chkstk
 *   0x14127dd2e sub_1411eccf0
 *   0x14127ddd4 sub_1411eccb0
 * structure: 14 ifs, 0 switches, 1 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a7f8 g_14251a7f8 read|write 8
 *   0x14251a800 g_14251a800 read|write 8
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i32@rax sub_14127dce0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14127dce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14127dce0_33 * */
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127dce0_0) == 224, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127dce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_14127dce0_32 * */
    uint8_t _pad_0xc8[16];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127dce0_32) == 224, "");

struct s_14127dce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_14127dce0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127dce0_33) == 216, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127dce0 sub_14127dce0 (276 bytes)
// likely: the result (heuristic)
int32_t sub_14127dce0(struct s_14127dce0_0 *a1, uint64_t a2, uint32_t a3)
{
    bool v1;
    struct s_14127dce0_32 *v2, *v3;
    uint32_t v4;
    struct s_14127dce0_33 *v5;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0xd8_64 == 0 && a2 == 0) {
        return 0;
    }
    v1 = a3 == 0;
    if (!v1) {
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
            return 0;
        }
    }
    v2 = *(ptr_u *)&g_14251a7f8;
    if (a2 != 0) {
        v3 = v2;
        while (v3 != NULL) {
            if (v3->f0xd8_64 == a2) {
                v4 = 0;
                goto L_b19;
            }
            v3 = (struct s_14127dce0_32 *)v3->f0xc0_64;
        }
        if (a1->f0xd8_64 != 0) {
            v4 = 0;
            goto L_b19;
        }
        a1->f0xd8_64 = a2;
    }
    if (v2 != NULL) {
        v5 = *(ptr_u *)&g_14251a800;
        if (v5 == NULL) {
            v4 = 0;
            goto L_b19;
        }
        if (v5->f0xd0_64 != 0) {
            v4 = 0;
            goto L_b19;
        }
        v5->f0xd0_64 = (uint64_t)a1;
        a1->f0xc8_64 = (uint64_t)v5;
    } else {
        if (*(uint64_u *)&g_14251a800 != 0) {
            v4 = 0;
            goto L_b19;
        }
        *(ptr_u *)&g_14251a7f8 = a1;
        a1->f0xc8_64 = 0;
    }
    a1->f0xd0_64 = 0;
    *(ptr_u *)&g_14251a800 = a1;
    v4 = 1;
L_b19:
    if (!v1) {
        sub_1411eccb0(*(uint64_u *)&g_14255ca08);
    }
    return v4;
}
