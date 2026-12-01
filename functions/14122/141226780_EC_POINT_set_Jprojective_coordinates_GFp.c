/* EC_POINT_set_Jprojective_coordinates_GFp @ 0x141226780
 * name: EC_POINT_set_Jprojective_coordinates_GFp (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_lib.c:831-835
 * name from strings (likely, unique): "EC_POINT_set_Jprojective_coordinates_GFp" in crypto\ec\ec_lib.c:831-835
 * 168 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141226785 __chkstk
 *   0x14122679c sub_1411f1920
 *   0x1412267b4 sub_1411f1a40
 *   0x1412267c5 sub_1411f1b40
 *   0x1412267f4 sub_1411f1920
 *   0x14122680c sub_1411f1a40
 *   0x14122681c sub_1411f1b40
 * tail calls:
 *   sub_141279a50
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f850a0 "EC_POINT_set_Jprojective_coordinates_GFp"
 * interface:
 *   signature: i64@rax EC_POINT_set_Jprojective_coordinates_GFp(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141226780_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141226780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141226780_32 * */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226780_0) == 36, "");

struct s_141226780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226780_1) == 12, "");

struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

struct s_141226780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226780_32) == 8, "");

// 0x141226780 EC_POINT_set_Jprojective_coordinates_GFp (168 bytes)
// likely: the result (heuristic)
uint64_t EC_POINT_set_Jprojective_coordinates_GFp(struct s_141226780_0 *a1, struct s_141226780_1 *a2, struct s_14126f940_2 *a3, struct s_14126f940_2 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141226780_32 *v1;
    uint32_t v2, v3;

    __chkstk();
    v1 = (struct s_141226780_32 *)a1->f0x0_64;
    if (v1->f0x4_32 != 406) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 831, "EC_POINT_set_Jprojective_coordinates_GFp");
        sub_1411f1b40(16, 0xc0101, 0) /* likely */;
        return 0;
    }
    if ((uint64_t)v1 == a2->f0x0_64) {
        v2 = a1->f0x20_32;
        if (v2 == 0) {
            return sub_141279a50(a1, a2, a3, a4, a5, a6);
        }
        v3 = a2->f0x8_32;
        if (v3 == 0 || v2 == v3) {
            return sub_141279a50(a1, a2, a3, a4, a5, a6);
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_lib.c", 835, "EC_POINT_set_Jprojective_coordinates_GFp");
    sub_1411f1b40(16, 101, 0) /* likely */;
    return 0;
}
