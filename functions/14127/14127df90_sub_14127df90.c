/* sub_14127df90 @ 0x14127df90
 * 203 bytes, 16 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127dfa4 __chkstk
 *   0x14127dfca sub_1411eccf0
 *   0x14127e04b sub_1411eccb0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a7f8 g_14251a7f8 read|write 8
 *   0x14251a800 g_14251a800 read|write 8
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: void sub_14127df90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14127df90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14127df90_33 * */
    uint64_t f0xd0_64; /* struct s_14127df90_32 * */
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127df90_0) == 224, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127df90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127df90_32) == 208, "");

struct s_14127df90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127df90_33) == 216, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127df90 sub_14127df90 (203 bytes)
// likely: that there is no result (heuristic)
void sub_14127df90(struct s_14127df90_0 *a1, uint32_t a2)
{
    bool v1;
    struct s_14127df90_32 *v2;
    struct s_14127df90_33 *v3;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    if (a1->f0xd8_64 == 0) {
        return;
    }
    v1 = a2 == 0;
    if (!v1) {
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
            return;
        }
    }
    v2 = (struct s_14127df90_32 *)a1->f0xd0_64;
    a1->f0xd8_64 = 0;
    if (v2 != NULL) {
        v2->f0xc8_64 = a1->f0xc8_64;
    }
    v3 = (struct s_14127df90_33 *)a1->f0xc8_64;
    if (v3 != NULL) {
        v3->f0xd0_64 = a1->f0xd0_64;
    }
    if (*(uint64_u *)&g_14251a7f8 == (uint64_t)a1) {
        *(uint64_u *)&g_14251a7f8 = a1->f0xd0_64;
    }
    if (*(uint64_u *)&g_14251a800 == (uint64_t)a1) {
        *(uint64_u *)&g_14251a800 = a1->f0xc8_64;
    }
    if (!v1) {
        sub_1411eccb0(*(uint64_u *)&g_14255ca08);
    }
    return;
}
