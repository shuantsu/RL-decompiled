/* sub_1411fe650 @ 0x1411fe650
 * 303 bytes, 14 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fe66d __chkstk
 *   0x1411fe683 sub_141212f20
 *   0x1411fe68e virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1411fe69d sub_1411ec540
 *   0x1411fe6ab sub_1411ec790
 *   0x1411fe6c9 sub_1411fe790
 *   0x1411fe6d9 sub_1411ec540
 *   0x1411fe6e5 sub_1402790a0
 *   0x1411fe6ed sub_14028ee20
 *   0x1411fe6fa sub_141212fa0
 *   0x1411fe70b sub_1411e4610
 *   0x1411fe729 sub_1411e46e0
 *   0x1411fe738 sub_1412367f0
 *   0x1411fe748 sub_1411e4650
 *   0x1411fe757 sub_1411e7f20
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411fe650(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e4650_0; /* likely: accessed elsewhere (types.h) */

struct s_141212f20_16; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fe650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411e82c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fe650_32) == 16, "");

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fe650 sub_1411fe650 (303 bytes)
// likely: the result (heuristic)
int32_t sub_1411fe650(struct s_1402790a0_0 *a1, uint32_t a2, uint64_t a3, struct s_1411e4650_0 *a4)
{
    struct s_141212f20_16 *v1;
    struct s_1411ec790_0 *v2;
    uint32_t v3, v4, v5;
    int32_t v6;
    struct s_1411ec790_0 *v7;
    struct s_1411fe650_32 *v8;
    uint64_t v9;

    __chkstk();
    v1 = (struct s_141212f20_16 *)sub_141212f20(a3);
    v2 = (struct s_1411ec790_0 *)AK__WriteBytesMem__Bytes(a1);
    if ((int32_t)sub_1411ec540(v2) < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        for (;;) {
            v5 = (uint32_t)sub_1411fe790(a1, sub_1411ec790(v2, v4), v1, 1, 0, 0);
            if (v5 != 0) {
                v3 = v5;
                break;
            }
            v6 = v4 + 1;
            if (v6 >= (int32_t)sub_1411ec540(v2)) {
                v3 = v5;
                break;
            }
            v4 = v6;
        }
    }
    v7 = (struct s_1411ec790_0 *)sub_14028ee20(sub_1402790a0(a1));
    sub_141212fa0();
    if (v3 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_1411fe650_32 *)sub_1411e4610(v7, a2, a3);
    }
    if (v8 == NULL) {
        return 0;
    }
    if (a2 == 1) {
        v9 = sub_1411e4650(a4, v8->f0x8_64);
        if ((uint32_t)v9 == 0) {
            return v9;
        }
        sub_1411e7f20(v8->f0x8_64);
        return (uint64_t)(uint32_t)v9;
    }
    if (a2 == 2) {
        v9 = sub_1411e46e0(a4, v8->f0x8_64);
        if ((uint32_t)v9 == 0) {
            return v9;
        }
        sub_1412367f0(v8->f0x8_64);
        return (uint64_t)(uint32_t)v9;
    }
    return 0;
}
