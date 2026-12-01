/* ec_GF2m_simple_ladder_post @ 0x1412c6d10
 * name: ec_GF2m_simple_ladder_post (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec2_smpl.c:818-829
 * name from strings (likely, unique): "ec_GF2m_simple_ladder_post" in crypto\ec\ec2_smpl.c:818-829
 * 955 bytes, 30 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c6d1c __chkstk
 *   0x1412c6d3c sub_1404e7ad0
 *   0x1412c6d5e sub_1404e7ad0
 *   0x1412c6d6d EC_POINT_copy
 *   0x1412c6d84 EC_POINT_invert
 *   0x1412c6d9d sub_1411f1920
 *   0x1412c6db5 sub_1411f1a40
 *   0x1412c6dc6 sub_1411f1b40
 *   0x1412c6df7 sub_14126f3c0
 *   0x1412c6dff sub_14126f0e0
 *   0x1412c6e0a sub_14126f0e0
 *   0x1412c6e15 sub_14126f0e0
 *   0x1412c6e22 sub_1411f1920
 *   0x1412c6e3a sub_1411f1a40
 *   0x1412c6e4a sub_1411f1b40
 *   0x1412c6e6a (indirect)
 *   0x1412c6e8e (indirect)
 *   0x1412c6ea6 sub_1412f7390
 *   0x1412c6ec9 (indirect)
 *   0x1412c6eed (indirect)
 *   0x1412c6f05 sub_1412f7390
 *   0x1412c6f26 (indirect)
 *   0x1412c6f44 (indirect)
 *   0x1412c6f5c sub_1412f7390
 *   0x1412c6f7d (indirect)
 *   0x1412c6f94 sub_1412f7390
 *   0x1412c6fb6 (indirect)
 *   0x1412c6fd3 (indirect)
 *   0x1412c6ff5 (indirect)
 *   0x1412c7019 (indirect)
 *   0x1412c702e sub_1412f7390
 *   0x1412c704b (indirect)
 *   0x1412c7060 sub_1412f7390
 *   0x1412c7072 sub_141214b70
 *   0x1412c7088 sub_141214b50
 *   0x1412c7093 sub_141214b50
 *   0x1412c70a3 sub_14126efa0
 * tail calls:
 *   EC_POINT_set_to_infinity
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4640 "crypto\\ec\\ec2_smpl.c"
 *   0x141fc4718 "ec_GF2m_simple_ladder_post"
 * interface:
 *   signature: i64@rax ec_GF2m_simple_ladder_post(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1412c6d10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c6d10_0) == 8, "");

struct s_1412c6d10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141214b50_0 * */
    uint64_t f0x18_64; /* struct s_141214b50_0 * */
    uint64_t f0x20_64; /* struct s_1404e7ad0_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c6d10_1) == 44, "");

struct s_1412c6d10_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412f7390_1 * */
    uint64_t f0x18_64; /* struct s_1412f7390_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c6d10_3) == 32, "");

struct s_1412c6d10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412f7390_1 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c6d10_2) == 40, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141214b50_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7390_1; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c6d10 ec_GF2m_simple_ladder_post (955 bytes)
// likely: the result (heuristic)
uint64_t ec_GF2m_simple_ladder_post(struct s_1412c6d10_0 *a1, struct s_1412c6d10_1 *a2, struct s_1412c6d10_2 *a3, struct s_1412c6d10_3 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1;
    struct s_14126f0e0_16 *v2;
    struct s_14126f0e0_16 *v3;
    struct s_14126f0e0_16 *v4;
    uint32_t v5;
    struct s_141214b50_0 *v6;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    if ((uint32_t)sub_1404e7ad0(a2->f0x20_64) != 0) {
        return EC_POINT_set_to_infinity(a1, a2);
    }
    if ((uint32_t)sub_1404e7ad0(a3->f0x20_64) != 0) {
        if ((uint32_t)EC_POINT_copy(a2, a4) != 0) {
            if ((uint32_t)EC_POINT_invert(a1, a2, v1) /* likely */ != 0) {
                return 1;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec2_smpl.c", 818, "ec_GF2m_simple_ladder_post");
        sub_1411f1b40(16, 0x80010, 0) /* likely */;
        return 0;
    }
    sub_14126f3c0(v1);
    v2 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
    v3 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
    v4 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
    if (v4 != NULL) {
        if ((uint32_t)VCALL(a1, 31)(a1, v2, a2->f0x20_64, a3->f0x20_64, v1) /* likely */ == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)VCALL(a1, 31)(a1, v3, a4->f0x10_64, a2->f0x20_64, v1) /* likely */ == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)sub_1412f7390(v3, a2->f0x10_64, v3) == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)VCALL(a1, 31)(a1, v4, a4->f0x10_64, a3->f0x20_64, v1) /* likely */ == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)VCALL(a1, 31)(a1, a2->f0x20_64, a2->f0x10_64, v4, v1) /* likely */ == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)sub_1412f7390(v4, v4, a3->f0x10_64) == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)VCALL(a1, 31)(a1, v3, v3, v4, v1) /* likely */ == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)VCALL(a1, 32)(a1, v4, a4->f0x10_64, v1) /* likely */ == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)sub_1412f7390(v4, a4->f0x18_64, v4) == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)VCALL(a1, 31)(a1, v4, v4, v2, v1) /* likely */ == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)sub_1412f7390(v3, v4, v3) == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)VCALL(a1, 31)(a1, v4, a4->f0x10_64, v2, v1) /* likely */ == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)VCALL(a1, 34)(a1, v4, v4, v1) /* likely */ == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)VCALL(a1, 31)(a1, v3, v3, v4, v1) /* likely */ == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)VCALL(a1, 31)(a1, a2->f0x10_64, a2->f0x20_64, v4, v1) /* likely */ == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)sub_1412f7390(v4, a4->f0x10_64, a2->f0x10_64) == 0) {
            v5 = 0;
            sub_14126efa0(v1);
            return v5;
        }
        if ((uint32_t)VCALL(a1, 31)(a1, v4, v4, v3, v1) /* likely */ == 0) {
            v5 = 0;
        } else if ((uint32_t)sub_1412f7390(a2->f0x18_64, a4->f0x18_64, v4) == 0) {
            v5 = 0;
        } else if ((uint32_t)sub_141214b70(a2->f0x20_64, 1) == 0) {
            v5 = 0;
        } else {
            v6 = (struct s_141214b50_0 *)a2->f0x10_64;
            a2->f0x28_32 = 1;
            sub_141214b50(v6, 0);
            sub_141214b50(a2->f0x18_64, 0);
            v5 = 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec2_smpl.c", 829, "ec_GF2m_simple_ladder_post");
        sub_1411f1b40((uint32_t)((uint64_t)v4 + 16), 0xc0100, 0) /* likely */;
        v5 = 0;
    }
    sub_14126efa0(v1);
    return v5;
}
