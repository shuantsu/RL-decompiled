/* sub_14123c5a0 @ 0x14123c5a0
 * 361 bytes, 28 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123c5a7 __chkstk
 *   0x14123c601 sub_14121ed80
 *   0x14123c663 sub_141242b60
 *   0x14123c682 sub_141242b60
 *   0x14123c6a1 sub_1412376b0
 *   0x14123c6b4 sub_14121ed80
 *   0x14123c6c3 sub_141242b60
 *   0x14123c6d2 sub_1411ffb00
 *   0x14123c6e1 sub_141244fe0
 *   0x14123c6f0 sub_1412376b0
 * structure: 12 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14123c5a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123c5a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123c5a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c5a0_0) == 16, "");

struct s_14123c5a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123c5a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c5a0_1) == 16, "");

struct s_14123c5a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412376b0_1 * */
    uint64_t f0x8_64; /* struct s_14121ed80_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c5a0_32) == 16, "");

struct s_14123c5a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412376b0_0 * */
    uint64_t f0x8_64; /* struct s_14121ed80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c5a0_33) == 16, "");

struct s_1412376b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412376b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14121ed80_0; /* likely: accessed elsewhere (types.h) */

struct s_14121ed80_1; /* likely: accessed elsewhere (types.h) */

// 0x14123c5a0 sub_14123c5a0 (361 bytes)
// likely: the result (heuristic)
int32_t sub_14123c5a0(struct s_14123c5a0_0 *a1, struct s_14123c5a0_1 *a2)
{
    uint32_t v1, v4;
    struct s_14123c5a0_33 *v2, *v6;
    struct s_14123c5a0_32 *v3, *v7;
    uint64_t v5;
    struct s_1412376b0_0 *v8;
    struct s_1412376b0_1 *v9;
    struct s_14121ed80_0 *v10;
    struct s_14121ed80_1 *v11;

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x0_32;
    if (v1 != a2->f0x0_32 || v1 > 8) {
        return 0xffffffff;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        v2 = (struct s_14123c5a0_33 *)a1->f0x8_64;
        if (v2 == NULL) {
            return 0xffffffff;
        }
        v3 = (struct s_14123c5a0_32 *)a2->f0x8_64;
        if (v3 == NULL) {
            return 0xffffffff;
        }
        v4 = (uint32_t)sub_1412376b0(v2->f0x0_64, v3->f0x0_64);
        if (v4 != 0) {
            return v4;
        }
        v5 = sub_14121ed80(v2->f0x8_64, v3->f0x8_64);
        break;
    case 1: case 2: case 6:
        v5 = sub_141242b60(a1->f0x8_64, a2->f0x8_64);
        break;
    case 3:
        v5 = sub_14121ed80(a1->f0x8_64, a2->f0x8_64);
        break;
    case 4:
        v5 = sub_1411ffb00(a1->f0x8_64, a2->f0x8_64);
        break;
    case 5:
        v6 = (struct s_14123c5a0_33 *)a1->f0x8_64;
        v7 = (struct s_14123c5a0_32 *)a2->f0x8_64;
        if (v6 == NULL || v7 == NULL) {
            return 0xffffffff;
        }
        v8 = (struct s_1412376b0_0 *)v6->f0x0_64;
        v9 = (struct s_1412376b0_1 *)v7->f0x0_64;
        if (v8 != NULL) {
            if (v9 == NULL) {
                return 1;
            }
            v5 = sub_141242b60(v8, v9);
            if ((uint32_t)v5 != 0) break;
        } else if (v9 != NULL) {
            return 0xffffffff;
        }
        v10 = (struct s_14121ed80_0 *)v6->f0x8_64;
        if (v10 == NULL) {
            return 0xffffffff;
        }
        v11 = (struct s_14121ed80_1 *)v7->f0x8_64;
        if (v11 == NULL) {
            return 0xffffffff;
        }
        v5 = sub_141242b60(v10, v11);
        break;
    case 7:
        v5 = sub_141244fe0(a1->f0x8_64, a2->f0x8_64);
        break;
    case 8:
        v5 = sub_1412376b0(a1->f0x8_64, a2->f0x8_64);
        break;
    default:
        __unreachable();
    }
    return v5;
}
