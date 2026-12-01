/* sub_140efaee0 @ 0x140efaee0
 * 233 bytes, 22 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efaf40 sub_140f06e00
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140efaee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efaee0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140efaee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efaee0_0) == 252, "");

struct s_140efaee0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140efaee0_32 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efaee0_16) == 284, "");

struct s_140efaee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140efaee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efaee0_32) == 136, "");

struct s_140efaee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140efaee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efaee0_33) == 88, "");

struct s_140efaee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140efaee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efaee0_34) == 136, "");

// 0x140efaee0 sub_140efaee0 (233 bytes)
// likely: the result (heuristic)
void *sub_140efaee0(struct s_140efaee0_0 *a1, void *a2)
{
    bool v1;
    int32_t v2, v4, v7, v9, v11, v14;
    void *v3, *v10;
    struct s_140efaee0_16 *v5;
    struct s_140efaee0_32 *v6;
    struct s_140efaee0_16 *v8;
    struct s_140efaee0_33 *v12;
    struct s_140efaee0_34 *v13;

    v1 = a2 == NULL;
    if (!v1) {
        v2 = a1->f0xf8_32;
        if (v2 >= 1) {
            v3 = (void *)a1->f0xf0_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)v3;
                if (v5 == NULL) goto continue_140efaf32;
                v6 = (struct s_140efaee0_32 *)v5->f0x50_64;
                if (v6 == NULL) goto continue_140efaf32;
                do {
                    if (v6 == a2) {
                        return (void *)v5;
                    }
                    v6 = (struct s_140efaee0_32 *)v6->f0x80_64;
                } while (v6 != NULL);
            continue_140efaf32:
                v7 = v4 + 1;
                v3 = v3 + 8;
                v4 = v7;
            } while (v4 < v2);
        }
    }
    v8 = (struct s_140efaee0_16 *)sub_140f06e00(a1);
    if (v8 == NULL) {
        return (void *)v8;
    }
    if (v1) {
        return NULL;
    }
    v9 = v8->f0x118_32;
    if (v9 < 1) {
        return NULL;
    }
    v10 = (void *)v8->f0x110_64;
    v11 = 0;
    do {
        v12 = *(ptr_u *)v10;
        if (v12 == NULL) goto continue_140efaf86;
        v13 = (struct s_140efaee0_34 *)v12->f0x50_64;
        if (v13 == NULL) goto continue_140efaf86;
        do {
            if (v13 == a2) {
                return (void *)v12;
            }
            v13 = (struct s_140efaee0_34 *)v13->f0x80_64;
        } while (v13 != NULL);
    continue_140efaf86:
        v14 = v11 + 1;
        v10 = v10 + 8;
        v11 = v14;
    } while (v11 < v9);
    return NULL;
}
