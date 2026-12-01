/* sub_1412190a0 @ 0x1412190a0
 * 366 bytes, 25 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412190a7 __chkstk
 *   0x1412190d4 sub_1402790a0
 *   0x1412190dc sub_14071e180
 *   0x141219133 sub_1402790a0
 *   0x14121913b sub_14071e180
 *   0x14121917a sub_1402790a0
 *   0x141219182 sub_14071e180
 *   0x1412191bb sub_1402790a0
 *   0x1412191c3 sub_14071e180
 *   0x1412191fc sub_1402790a0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412190a0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_1412190a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_1412190a0_33 * */
    uint64_t f0x28_64; /* struct s_1412190a0_32 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412190a0_0) == 56, "");

struct s_1412190a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[72];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412190a0_32) == 216, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

struct s_1412190a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412190a0_33) == 128, "");

// 0x1412190a0 sub_1412190a0 (366 bytes)
// likely: the result (heuristic)
uint64_t sub_1412190a0(struct s_1412190a0_0 *a1)
{
    uint32_t v1, v2;
    struct s_1412190a0_32 *v3, *v5, *v10, *v11;
    uint64_t v4, v7, v9, v12;
    struct s_14071e180_0 *v6;
    struct s_1412190a0_33 *v8;

    __chkstk();
    v1 = a1->f0x0_32;
    if (v1 != 2048) {
        v2 = v1 - 16;
        if ((v2 <= 48 && ((uint64_t)0x1000000010001 >> ((uint64_t)v2 & 0x3f)) & 1) || v1 == 128 || v1 == 256) {
            v3 = (struct s_1412190a0_32 *)a1->f0x28_64;
            if (v3 != NULL) {
                if (v3->f0xd0_64 != 0) {
                    v4 = sub_14071e180(sub_1402790a0(v3));
                    return ((fn_t)*(uint64_u *)(a1->f0x28_64 + 208))(a1->f0x30_64, v4) /* likely */;
                }
            }
        }
        if (((v1 - 512) & 0xfffffdff) == 0) {
            v5 = (struct s_1412190a0_32 *)a1->f0x28_64;
            if (v5 != NULL && v5->f0x80_64 != 0) {
                v6 = (struct s_14071e180_0 *)sub_1402790a0(v5);
                v7 = sub_14071e180(v6);
                return ((fn_t)*(uint64_u *)(a1->f0x28_64 + 128))(a1->f0x30_64, v7) /* likely */;
            }
        }
        if (((v1 - 2) & 0xfffffffd) == 0) {
            v8 = (struct s_1412190a0_33 *)a1->f0x20_64;
            if (v8 != NULL) {
                if (v8->f0x78_64 != 0) {
                    v9 = sub_14071e180(sub_1402790a0(v8));
                    return ((fn_t)*(uint64_u *)(a1->f0x20_64 + 120))(a1->f0x28_64, v9) /* likely */;
                }
            }
        }
        if (((v1 - 4096) & 0xffffefff) == 0) {
            v10 = (struct s_1412190a0_32 *)a1->f0x28_64;
            if (v10 != NULL && v10->f0x80_64 != 0) {
                v6 = (struct s_14071e180_0 *)sub_1402790a0(v10);
                v7 = sub_14071e180(v6);
                return ((fn_t)*(uint64_u *)(a1->f0x28_64 + 128))(a1->f0x30_64, v7) /* likely */;
            }
        }
    } else {
        v11 = (struct s_1412190a0_32 *)a1->f0x28_64;
        if (v11 != NULL) {
            if (v11->f0x68_64 != 0) {
                v12 = sub_14071e180(sub_1402790a0(v11));
                return ((fn_t)*(uint64_u *)(a1->f0x28_64 + 104))(a1->f0x30_64, v12) /* likely */;
            }
        }
    }
    return 0;
}
