/* sub_1411fe4f0 @ 0x1411fe4f0
 * 337 bytes, 16 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fe50f __chkstk
 *   0x1411fe525 sub_141212f20
 *   0x1411fe530 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1411fe53f sub_1411ec540
 *   0x1411fe565 sub_1411ec790
 *   0x1411fe583 sub_1411fe790
 *   0x1411fe593 sub_1411ec540
 *   0x1411fe5af sub_1402790a0
 *   0x1411fe5b7 sub_14028ee20
 *   0x1411fe5c4 sub_141212fa0
 *   0x1411fe5d5 sub_1411e4610
 *   0x1411fe5f3 sub_1411e46e0
 *   0x1411fe602 sub_1412367f0
 *   0x1411fe612 sub_1411e4650
 *   0x1411fe621 sub_1411e7f20
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411fe4f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411e4650_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141212f20_16; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fe4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411e82c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fe4f0_32) == 16, "");

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fe4f0 sub_1411fe4f0 (337 bytes)
// likely: the result (heuristic)
int32_t sub_1411fe4f0(struct s_1402790a0_0 *a1, uint32_t a2, uint64_t a3, struct s_1411e4650_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v11;
    struct s_141212f20_16 *v3;
    struct s_1411ec790_0 *v4;
    uint32_t v5, v6, v7;
    int32_t v8;
    struct s_1411ec790_0 *v9;
    struct s_1411fe4f0_32 *v10;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = (struct s_141212f20_16 *)sub_141212f20(a3);
    v4 = (struct s_1411ec790_0 *)AK__WriteBytesMem__Bytes(a1);
    if ((int32_t)sub_1411ec540(v4) < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        for (;;) {
            v7 = (uint32_t)sub_1411fe790(a1, sub_1411ec790(v4, v6), v3, 1, v1, v2);
            if (v7 != 0) break;
            v8 = v6 + 1;
            if (v8 < (int32_t)sub_1411ec540(v4)) {
                v6 = v8;
            } else {
                break;
            }
        }
        v5 = v7;
    }
    v9 = (struct s_1411ec790_0 *)sub_14028ee20(sub_1402790a0(a1));
    sub_141212fa0();
    if (v5 == 0) {
        v10 = NULL;
    } else {
        v10 = (struct s_1411fe4f0_32 *)sub_1411e4610(v9, a2, a3);
    }
    if (v10 == NULL) {
        return 0;
    }
    if (a2 == 1) {
        v11 = sub_1411e4650(a4, v10->f0x8_64);
        if ((uint32_t)v11 == 0) {
            return v11;
        }
        sub_1411e7f20(v10->f0x8_64);
        return (uint64_t)(uint32_t)v11;
    }
    if (a2 == 2) {
        v11 = sub_1411e46e0(a4, v10->f0x8_64);
        if ((uint32_t)v11 == 0) {
            return v11;
        }
        sub_1412367f0(v10->f0x8_64);
        return (uint64_t)(uint32_t)v11;
    }
    return 0;
}
