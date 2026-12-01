/* EC_POINT_new @ 0x141226650
 * name: EC_POINT_new (string, likely)
 * source (likely, from 5 reporter calls): crypto\ec\ec_lib.c:720-738
 * name from strings (likely, unique): "EC_POINT_new" in crypto\ec\ec_lib.c:720-730
 * 304 bytes, 10 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141226657 __chkstk
 *   0x141226667 sub_1411f1920
 *   0x14122667f sub_1411f1a40
 *   0x14122668f sub_1411f1b40
 *   0x1412266a6 sub_1411f1920
 *   0x1412266be sub_1411f1a40
 *   0x1412266cf sub_1411f1b40
 *   0x1412266f3 sub_1411e1a00
 *   0x141226700 sub_1411f1920
 *   0x141226718 sub_1411f1a40
 *   0x141226728 sub_1411f1b40
 *   0x141226749 (indirect)
 *   0x141226760 sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f85060 "EC_POINT_new"
 * interface:
 *   signature: i64@rax EC_POINT_new(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141226650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141226650_32 * */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226650_0) == 36, "");

struct s_141226650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226650_32) == 88, "");

struct s_141226650_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141226650_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226650_16) == 12, "");

// 0x141226650 EC_POINT_new (304 bytes)
// likely: the result (heuristic)
struct s_141226650_16 *EC_POINT_new(struct s_141226650_0 *a1)
{
    struct s_141226650_16 *v1;
    struct s_141226650_32 *v2;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 720, "EC_POINT_new");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 16), 0xc0102, 0) /* likely */;
        return NULL;
    }
    if (*(uint64_u *)(a1->f0x0_64 + 80) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 724, "EC_POINT_new");
        sub_1411f1b40(16, 0xc0101, 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_141226650_16 *)sub_1411e1a00(48);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 730, "EC_POINT_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 16), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v2 = (struct s_141226650_32 *)a1->f0x0_64;
    v1->f0x0_64 = (uint64_t)v2;
    v1->f0x8_32 = a1->f0x20_32;
    if ((uint32_t)((fn_t)v2->f0x50_64)(v1) /* likely */ != 0) {
        return v1;
    }
    sub_1411e1720();
    return NULL;
}
