/* sub_140945cb0 @ 0x140945cb0
 * 252 bytes, 14 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140945cf6 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140945cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140945cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint64_t f0x368_64; /* struct s_140945cb0_32 * */
    uint64_t f0x370_64; /* struct s_140945cb0_35 * */
    uint64_t f0x378_64; /* pointer */
    uint64_t f0x380_64; /* struct s_140945cb0_36 * */
    uint64_t f0x388_64;
    uint64_t f0x390_64; /* struct s_140945cb0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945cb0_1) == 920, "");

struct s_140945cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140945cb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945cb0_0) == 144, "");

struct s_140945cb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[752];
    uint64_t f0x2f8_64; /* struct s_140945cb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945cb0_32) == 768, "");

struct s_140945cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945cb0_33) == 104, "");

struct s_140945cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1592];
    uint64_t f0x638_64;
    uint8_t _pad_0x640[16];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945cb0_34) == 1632, "");

struct s_140945cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945cb0_35) == 768, "");

struct s_140945cb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945cb0_36) == 1056, "");

struct s_140945cb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945cb0_37) == 1008, "");

// 0x140945cb0 sub_140945cb0 (252 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140945cb0(struct s_140945cb0_0 *a1, struct s_140945cb0_1 *a2, uint64_t a3)
{
    struct s_140945cb0_32 *v1;
    struct s_140945cb0_34 *v2;
    struct s_140945cb0_36 *v3;
    struct s_140945cb0_37 *v4;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140945cb0_32 *)a2->f0x368_64;
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x370_64 == 0) {
        return;
    }
    do {
        VCALL(v1, 221)(v1) /* likely */;
        v1 = (struct s_140945cb0_32 *)v1->f0x2f8_64;
    } while (v1 != NULL);
    v2 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
    *(uint64_u *)(a2->f0x370_64 + 760) = v2->f0x638_64;
    v2->f0x638_64 = a2->f0x368_64;
    if (a2->f0x378_64 != (uint64_t)v1) {
        v3 = (struct s_140945cb0_36 *)a2->f0x380_64;
        if (v3 != NULL) {
            v3->f0x418_64 = v2->f0x650_64;
            v2->f0x650_64 = a2->f0x378_64;
        }
    }
    if (a2->f0x388_64 != 0) {
        v4 = (struct s_140945cb0_37 *)a2->f0x390_64;
        if (v4 != NULL) {
            v4->f0x3e8_64 = v2->f0x658_64;
            v2->f0x658_64 = a2->f0x388_64;
        }
    }
    return;
}
