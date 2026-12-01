/* sub_1416244b0 @ 0x1416244b0
 * 412 bytes, 32 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416244f6 sub_141579100
 *   0x14162452c sub_141579150
 *   0x141624575 sub_141622590
 *   0x141624625 sub_14163b4d0
 *   0x14162463a sub_1416459f0
 * structure: 12 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416244b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416244b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_1416244b0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416244b0_1) == 24, "");

struct s_141579100_0; /* likely: accessed elsewhere (types.h) */

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x80_64 */

struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_64 */

struct s_1416459f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416244b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416459f0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416244b0_32) == 48, "");

// 0x1416244b0 sub_1416244b0 (412 bytes)
// likely: the result (heuristic)
int8_t sub_1416244b0(struct class_142025148 *a1, struct s_1416244b0_1 *a2, struct s_141579100_0 *a3)
{
    struct class_142051eb8 *v1;
    uint32_t v2, v3;
    uint128_t v4;
    struct s_1416459f0_1 *v5;

    v1 = (struct class_142051eb8 *)a1->f0x80_64;
    v2 = a2->f0x0_32 & 0x1f;
    v3 = a1->f0x78_32;
    if (v2 > 17) {
        return 1;
    }
    switch ((uint64_t)v2) {
    case 0:
        sub_141579100(a3);
        return 1;
    case 1:
        if ((uint64_t)a1 == v1->f0x1e0_64 || v3 == 1) {
            sub_141622590(a3, a2);
            return 1;
        }
        return 0;
    case 2:
        if ((uint64_t)a1 != v1->f0x1e0_64) {
            if (((v3 - 2) & 0xfffffffd) != 0) {
                return 0;
            }
        }
        v4 = v_sitof32to64x2((uint64_t)a2->f0x10_32);
        sub_141579150(a3, v4);
        return 1;
    case 3:
        if ((uint64_t)a1 != v1->f0x1e0_64) {
            if (v3 - 3 > 1) {
                return 0;
            }
        }
        v4 = (uint128_t)as_u64((double)(int64_t)(uint64_t)a2->f0x10_32);
        sub_141579150(a3, v4);
        return 1;
    case 4:
        if ((uint64_t)a1 == v1->f0x1e0_64 || v3 == 4) {
            sub_141622590(a3, a2);
            return 1;
        }
        return 0;
    case 5: case 7:
        if ((uint64_t)a1 == v1->f0x1e0_64 || v3 == 9) {
            sub_141622590(a3, a2);
            return 1;
        }
        return 0;
    case 6: case 8: case 9:
        return 1;
    case 10:
        if ((uint64_t)a1 == v1->f0x1e0_64 || v3 == 5) {
            sub_141622590(a3, a2);
            return 1;
        }
        return 0;
    case 11:
        if ((uint64_t)a1 == v1->f0x1e0_64 || v3 == 6) {
            sub_141622590(a3, a2);
            return 1;
        }
        return 0;
    case 12: case 14: case 15:
        if (a2->f0x10_64 == 0) {
            sub_141622590(a3, a2);
            return 1;
        }
        v5 = (struct s_1416459f0_1 *)sub_14163b4d0(v1, a2);
        break;
    case 13:
        v5 = *(ptr_u *)(a2->f0x10_64 + 40);
        break;
    case 16: case 17:
        sub_141622590(a3, a2);
        return 1;
    default:
        __unreachable();
    }
    if ((uint8_t)sub_1416459f0(a1, v5) == 0) {
        return 0;
    }
    sub_141622590(a3, a2);
    return 1;
}
