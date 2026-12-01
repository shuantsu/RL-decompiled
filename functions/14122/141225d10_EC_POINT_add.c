/* EC_POINT_add @ 0x141225d10
 * name: EC_POINT_add (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_lib.c:941-946
 * name from strings (likely, unique): "EC_POINT_add" in crypto\ec\ec_lib.c:941-946
 * 202 bytes, 17 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141225d17 __chkstk
 *   0x141225d31 sub_1411f1920
 *   0x141225d49 sub_1411f1a40
 *   0x141225da4 sub_1411f1920
 *   0x141225dbc sub_1411f1a40
 *   0x141225dcd sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f85110 "EC_POINT_add"
 * interface:
 *   signature: i64@rax EC_POINT_add(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141225d10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225d10_0) == 36, "");

struct s_141225d10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225d10_1) == 12, "");

struct s_141225d10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225d10_2) == 12, "");

struct s_141225d10_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225d10_3) == 12, "");

// 0x141225d10 EC_POINT_add (202 bytes)
// likely: the result (heuristic)
uint64_t EC_POINT_add(struct s_141225d10_0 *a1, struct s_141225d10_1 *a2, struct s_141225d10_2 *a3, struct s_141225d10_3 *a4)
{
    uint64_t v1, v2, v8;
    uint32_t v3, v5, v6, v7;
    bool v4;

    __chkstk();
    v1 = a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 160);
    if (v2 != 0) {
        if (v1 == a2->f0x0_64) {
            v3 = a1->f0x20_32;
            v4 = v3 == 0;
            if (!v4) {
                v5 = a2->f0x8_32;
                if (v5 != 0 && v3 != v5) goto L_b15;
            }
            if (v1 == a3->f0x0_64) {
                if (!v4) {
                    v6 = a3->f0x8_32;
                    if (v6 != 0 && v3 != v6) goto L_b15;
                }
                if (v1 == a4->f0x0_64) {
                    if (v4) {
                        return ((fn_t)v2)(a1, a2, a3, a4) /* likely */;
                    }
                    v7 = a4->f0x8_32;
                    if (v7 == 0 || v3 == v7) {
                        return ((fn_t)v2)(a1, a2, a3, a4) /* likely */;
                    }
                }
            }
        }
    L_b15:
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 946, "EC_POINT_add");
        v8 = 101;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 941, "EC_POINT_add");
        v8 = 0xc0101;
    }
    sub_1411f1b40(16, v8, 0) /* likely */;
    return 0;
}
