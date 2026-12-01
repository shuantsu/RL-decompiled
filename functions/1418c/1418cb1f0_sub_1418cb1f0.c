/* sub_1418cb1f0 @ 0x1418cb1f0
 * 324 bytes, 14 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cb21d (indirect)
 *   0x1418cb229 (indirect)
 *   0x1418cb255 sub_1418d22e0
 *   0x1418cb282 sub_1418cff60
 *   0x1418cb2ab (indirect)
 *   0x1418cb2c9 (indirect)
 *   0x1418cb2dc sub_1418cff60
 *   0x1418cb2fd (indirect)
 *   0x1418cb31b (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418cb1f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cff60_1; /* likely: accessed elsewhere (types.h) */

struct s_1418cb1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418cb1f0_34 * */
    uint8_t _pad_0x28[304];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb1f0_0) == 345, "");

struct s_1418cb1f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1418cb1f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb1f0_32) == 120, "");

struct s_1418cb1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb1f0_33) == 40, "");

struct s_1418cb1f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2196];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb1f0_34) == 2200, "");

struct s_1418cb1f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1418cb1f0_33 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb1f0_35) == 36, "");

// 0x1418cb1f0 sub_1418cb1f0 (324 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1418cb1f0(struct s_1418cb1f0_0 *a1, struct s_1418cff60_1 *a2, void *a3, uint64_t a4)
{
    void *v1, *v4, *v5, *v7, *v8;
    struct s_1418cb1f0_33 *v2;
    uint64_t v3, v6;
    struct s_1418cb1f0_35 *v9;

    v1 = (void *)VCALL(a3, 122)(a3, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    v2 = *(ptr_u *)(VCALL(v1, 9)(v1) /* likely */ + 112);
    if ((*(uint32_u *)(a1->f0x20_64 + 2196) & 0x100) != 0) {
        if ((uint8_t)sub_1418cff60((void *)a1 - 8, a2, v2, a3) == 0) {
            return;
        }
        if (v2 != NULL) {
            v3 = v2->f0x10_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_1425578d0;
                VCALL(v4, 5)(v4, v3) /* likely */;
            }
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v2) /* likely */;
        }
    } else if (a1->f0x158_8 == 0) {
        if ((uint8_t)sub_1418cff60((void *)a1 - 8, a2, v2, a3) == 0) {
            return;
        }
        if (v2 != NULL) {
            v6 = v2->f0x10_64;
            if (v6 != 0) {
                v7 = *(ptr_u *)&g_1425578d0;
                VCALL(v7, 5)(v7, v6) /* likely */;
            }
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v8 = *(ptr_u *)&g_1425578d0;
            VCALL(v8, 5)(v8, v2) /* likely */;
        }
    } else {
        v9 = (struct s_1418cb1f0_35 *)sub_1418d22e0((void *)a1 + 248);
        *(uint128_u *)v9 = *(uint128_u *)a2;
        v9->f0x10_64 = (uint64_t)a3;
        v9->f0x18_64 = (uint64_t)v2;
        v9->f0x20_32 = 1;
    }
    return;
}
