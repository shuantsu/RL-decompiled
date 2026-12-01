/* removeMovieClip @ 0x1414a93d0
 * name: removeMovieClip (registration table, likely)
 * registered (likely) as "removeMovieClip" in the table at 0x1420177e0 (28 entries)
 * 137 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a93f2 (indirect)
 *   0x1414a9418 sub_1413cc0b0
 *   0x1414a942e sub_14150d6a0
 *   0x1414a943e sub_1413c5580
 * tail calls:
 *   sub_1413d2580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021670 "%s.removeMovieClip() failed - depth must be >= 0"
 * interface:
 *   signature: void removeMovieClip(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a93d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414a93d0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a93d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a93d0_0) == 56, "");

struct s_1414a93d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414a93d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a93d0_32) == 32, "");

struct s_1414a93d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414a93d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a93d0_33) == 232, "");

struct s_1414a93d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a93d0_34) == 48, "");

struct s_1414a93d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a93d0_35) == 28, "");

// 0x1414a93d0 removeMovieClip (137 bytes)
// likely: that there is no result (heuristic)
void removeMovieClip(struct s_1414a93d0_0 *a1)
{
    struct s_1414a93d0_32 *v1;
    struct s_1414a93d0_34 *v2;
    struct s_1414a93d0_35 *v3;
    uint32_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414a93d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414a93d0_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v2->f0x2c_32 > 16383) {
        sub_1413d2580(v2); return;
    }
    sub_14150d6a0((void *)v2 + 24, "%s.removeMovieClip() failed - depth must be >= 0", *(uint64_u *)*(uint64_u *)sub_1413cc0b0(v2, &shadow_0)) /* likely */;
    v3 = (struct s_1414a93d0_35 *)shadow_0;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
        return;
    }
    return;
}
