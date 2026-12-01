/* sub_140e91170 @ 0x140e91170
 * 236 bytes, 18 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e911a6 (indirect)
 *   0x140e911f8 sub_140f49350
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e91170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e91170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91170_1) == 48, "");

struct s_140e91170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64; /* struct s_140e91170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91170_0) == 2056, "");

struct s_140e91170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91170_32) == 172, "");

struct s_140e91170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[7];
    uint64_t f0x168_64; /* struct s_140e91170_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91170_33) == 368, "");

struct s_140e91170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e91170_35 * */
    uint8_t _pad_0x58[1808];
    uint64_t f0x768_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91170_34) == 1904, "");

struct s_140e91170_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e91170_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91170_35) == 136, "");

// 0x140e91170 sub_140e91170 (236 bytes)
// likely: that there is no result (heuristic)
void sub_140e91170(struct s_140e91170_0 *a1, struct s_140e91170_1 *a2, void *a3)
{
    void *v1, *v2, *v5, *v6;
    uint64_t v3, v9;
    struct s_140e91170_32 *v4;
    struct s_140e91170_33 *v7;
    struct s_140e91170_34 *v8;
    struct s_140e91170_35 *v10;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140e91170_32 *)a1->f0x800_64;
    if (v4 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v5 = (void *)v4->f0xa0_64;
    v6 = v5 + ((int64_t)(int32_t)v4->f0xa8_32 << 3);
    if (v5 == v6) {
        *(uint64_u *)a3 = 0;
        return;
    }
    do {
        v7 = *(ptr_u *)v5;
        if ((v7->f0x160_8 & 1) == 0) goto continue_b14;
        v8 = (struct s_140e91170_34 *)v7->f0x168_64;
        if (v8 == NULL) goto continue_b14;
        v9 = sub_140f49350();
        if (v9 != 0) {
            v10 = (struct s_140e91170_35 *)v8->f0x50_64;
            if (v10 == NULL) goto continue_b14;
            while ((uint64_t)v10 != v9) {
                v10 = (struct s_140e91170_35 *)v10->f0x80_64;
                if (v10 == NULL) goto continue_b14;
            }
        }
        if (v8->f0x768_64 != (uint64_t)a1) {
            *(ptr_u *)a3 = v8;
            return;
        }
    continue_b14:
        v5 = v5 + 8;
    } while (v5 != v6);
    *(uint64_u *)a3 = 0;
    return;
}
