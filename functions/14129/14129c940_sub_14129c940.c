/* sub_14129c940 @ 0x14129c940
 * 222 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129c950 __chkstk
 *   0x14129c975 sub_1412082d0
 *   0x14129c985 sub_1412b68e0
 *   0x14129c993 sub_1412082d0
 *   0x14129c9a2 sub_1411e3130
 *   0x14129c9bb sub_1412082d0
 *   0x14129c9ca i2a_ASN1_OBJECT
 *   0x14129ca04 sub_1412082d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb87a8 "%*sPath Length Constraint: "
 *   0x141fb87c8 "infinite"
 *   0x141fb87d8 "%*sPolicy Language: "
 *   0x141fb87f0 "\n%*sPolicy Text: %.*s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_14129c940(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_14129c940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412b68e0_1 * */
    uint64_t f0x8_64; /* struct s_14129c940_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c940_1) == 16, "");

struct s_1412b68e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14129c940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141237210_1 * */
    uint64_t f0x8_64; /* struct s_14129c940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c940_32) == 16, "");

struct s_141237210_1; /* likely: accessed elsewhere (types.h) */

struct s_14129c940_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c940_33) == 16, "");

// 0x14129c940 sub_14129c940 (222 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14129c940(uint64_t a1, struct s_14129c940_1 *a2, struct s_1411e3130_0 *a3, uint32_t a4)
{
    uint64_t v1, v4;
    struct s_1412b68e0_1 *v2;
    struct s_14129c940_33 *v3;

    __chkstk();
    v1 = a4;
    sub_1412082d0(a3, "%*sPath Length Constraint: ", v1, &g_141d8c2b8) /* likely */;
    v2 = (struct s_1412b68e0_1 *)a2->f0x0_64;
    if (v2 == NULL) {
        sub_1412082d0(a3, "infinite") /* likely */;
    } else {
        sub_1412b68e0(a3, v2);
    }
    sub_1411e3130(a3, &g_141f4a3d8) /* likely */;
    sub_1412082d0(a3, "%*sPolicy Language: ", v1, &g_141d8c2b8) /* likely */;
    i2a_ASN1_OBJECT(a3, *(uint64_u *)a2->f0x8_64);
    v3 = *(ptr_u *)(a2->f0x8_64 + 8);
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
        if (v4 != 0) {
            sub_1412082d0(a3, "\n%*sPolicy Text: %.*s", v1, &g_141d8c2b8, v3->f0x0_32, v4) /* likely */;
        }
    }
    return 1;
}
