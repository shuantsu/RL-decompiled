/* EC_POINT_copy @ 0x141225ef0
 * name: EC_POINT_copy (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_lib.c:770-777
 * name from strings (likely, unique): "EC_POINT_copy" in crypto\ec\ec_lib.c:770-777
 * 178 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141225ef5 __chkstk
 *   0x141225f09 sub_1411f1920
 *   0x141225f21 sub_1411f1a40
 *   0x141225f32 sub_1411f1b40
 *   0x141225f6e sub_1411f1920
 *   0x141225f86 sub_1411f1a40
 *   0x141225f96 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f85070 "EC_POINT_copy"
 * interface:
 *   signature: i64@rax EC_POINT_copy(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e5650_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141225ef0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225ef0_0) == 12, "");

struct s_141225ef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225ef0_1) == 12, "");

// 0x141225ef0 EC_POINT_copy (178 bytes)
// likely: the result (heuristic)
uint64_t EC_POINT_copy(struct s_141225ef0_0 *a1, struct s_141225ef0_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    __chkstk();
    v1 = a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 104);
    if (v2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 770, "EC_POINT_copy");
        sub_1411f1b40(16, 0xc0101, 0) /* likely */;
        return 0;
    }
    if (v1 == a2->f0x0_64) {
        v3 = a1->f0x8_32;
        v4 = a2->f0x8_32;
        if (v3 == v4) {
            if ((void *)a1 != a2) {
                return ((fn_t)v2)(a1, a2, v3) /* likely */;
            }
            return 1;
        }
        if (v3 == 0 || v4 == 0) {
            if ((void *)a1 != a2) {
                return ((fn_t)v2)(a1, a2, v3) /* likely */;
            }
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_lib.c", 777, "EC_POINT_copy");
    sub_1411f1b40(16, 101, 0) /* likely */;
    return 0;
}
