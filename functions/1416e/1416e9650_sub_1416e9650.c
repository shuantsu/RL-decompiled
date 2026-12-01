/* sub_1416e9650 @ 0x1416e9650
 * 471 bytes, 28 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e9707 sub_1416da070
 *   0x1416e971e (indirect)
 *   0x1416e9729 sub_1416da070
 *   0x1416e9752 sub_1416da070
 *   0x1416e976c (indirect)
 *   0x1416e9777 sub_1416da070
 *   0x1416e9793 sub_1416e98d0
 *   0x1416e97aa sub_1416e8fe0
 *   0x1416e97d5 sub_1416e8fe0
 *   0x1416e97eb sub_1416e98d0
 *   0x1416e9801 sub_1416e8fe0
 * tail calls:
 *   sub_1416e98d0
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060ff8 "Write callback asked for PAUSE when not supported!"
 *   0x142061030 "Failed writing body (%zu != %zu)"
 *   0x142061058 "Failed writing header"
 * interface:
 *   signature: i32@rax sub_1416e9650(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e9650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e9650_32 * */
    uint8_t _pad_0x8[1064];
    uint64_t f0x430_64; /* struct s_1416e9650_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9650_0) == 1080, "");

struct s_1416e9650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[1231];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[8];
    uint64_t f0x698_64;
    uint8_t _pad_0x6a0[72];
    uint64_t f0x6e8_64;
    uint64_t f0x6f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9650_32) == 1784, "");

struct s_1416e9650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9650_33) == 129, "");

// 0x1416e9650 sub_1416e9650 (471 bytes)
// likely: the result; the types of 1 variable (heuristic)
int32_t sub_1416e9650(struct s_1416e9650_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    struct s_1416e9650_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10;
    void *v5;

    v1 = (struct s_1416e9650_32 *)a1->f0x0_64;
    if (a4 == 0) {
        return 0;
    }
    if ((v1->f0x1b8_8 & 0x10) != 0) {
        return sub_1416e98d0(v1, a2, a3, a4);
    }
    if (((uint8_t)a2 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x6e8_64;
    }
    if (((uint8_t)a2 & 2) == 0) {
        v3 = 0;
    } else {
        v3 = v1->f0x6f0_64;
        if (v3 == 0) {
            if (v1->f0x698_64 == 0) {
                v3 = 0;
            } else if (v3 == 0) {
                v3 = v1->f0x6e8_64;
            }
        }
    }
    v4 = a4;
    v5 = a3;
    for (;;) {
        v6 = v4 < 0x4001 ? v4 : 0x4000;
        if (v2 == 0) goto continue_b16;
        sub_1416da070(v1, 1);
        v7 = ((fn_t)v2)(v5, 1, v6, v1->f0x688_64) /* likely */;
        sub_1416da070(v1, 0);
        if (v7 == 0x10000001) {
            if ((*(uint8_t *)(a1->f0x430_64 + 128) & 0x10) == 0) {
                v8 = sub_1416e98d0(v1, a2, v5, v4);
                break;
            }
            sub_1416e8fe0(v1, "Write callback asked for PAUSE when not supported!") /* likely */;
            v8 = 23;
            break;
        }
        if (v7 != v6) {
            sub_1416e8fe0(v1, "Failed writing body (%zu != %zu)", v7, v6) /* likely */;
            v8 = 23;
            break;
        }
    continue_b16:
        v9 = v4 - v6;
        if (v4 == v6) {
            if (v3 == 0) {
                return 0;
            }
            sub_1416da070(v1, 1);
            v10 = ((fn_t)v3)(a3, (uint32_t)(v9 + 1), a4, v1->f0x698_64) /* likely */;
            sub_1416da070(v1, 0);
            if (v10 == 0x10000001) {
                v8 = sub_1416e98d0(v1, 2, a3, a4);
                break;
            }
            if (v10 != a4) {
                sub_1416e8fe0(v1, "Failed writing header") /* likely */;
                v8 = 23;
                break;
            }
            return 0;
        }
        v4 = v9;
        v5 = v5 + v6;
    }
    return v8;
}
