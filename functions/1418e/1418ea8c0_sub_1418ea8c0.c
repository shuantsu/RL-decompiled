/* sub_1418ea8c0 @ 0x1418ea8c0
 * 286 bytes, 16 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ea961 (indirect)
 *   0x1418ea982 sub_141935580
 *   0x1418ea99a sub_14177bfe0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i8@rax sub_1418ea8c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ea8c0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea8c0_3) == 16, "");

struct s_1418ea8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64; /* struct s_1418ea8c0_33 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea8c0_32) == 62, "");

struct s_1418ea8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea8c0_33) == 24, "");

struct s_141935580_2; /* likely: accessed elsewhere (types.h) */

struct s_1418ea8c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea8c0_34) == 16, "");

// 0x1418ea8c0 sub_1418ea8c0 (286 bytes)
// likely: the result (heuristic)
int8_t sub_1418ea8c0(void *a1, uint32_t a2, uint64_t a3, struct s_1418ea8c0_3 *a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    struct s_1418ea8c0_34 *v1;
    uint8_t v2;
    uint32_t v3, v4, v8;
    struct s_1418ea8c0_32 *v5;
    uint16_t v6;
    struct s_1418ea8c0_33 *v7;
    uint64_t v9, v11;
    struct s_141935580_2 *v10;

    v1 = (struct s_1418ea8c0_34 *)a5;
    v2 = a6;
    v3 = a7;
    if (a2 == 0) {
        return 1;
    }
    v4 = a2;
    do {
        v5 = *(ptr_u *)a1;
        if ((v5->f0x38_32 & v3) == 0) goto continue_b14;
        v6 = v5->f0x3c_16;
        v7 = (struct s_1418ea8c0_33 *)v5->f0x30_64;
        if (v6 != 0xffff) {
            v8 = v5->f0x10_32;
            if (((uint8_t)v8 & 2) == 0) {
                v5->f0x10_32 = v8 | 2;
                v9 = *(uint64_u *)&g_14255b968;
                if (v9 != 0) {
                    ((fn_t)v9)(v5->f0x8_64, v7->f0x10_64 + (uint64_t)v6 * 24) /* likely */;
                }
            }
            v10 = (struct s_141935580_2 *)(v7->f0x10_64 + (uint64_t)v5->f0x3c_16 * 24);
        } else {
            v10 = NULL;
        }
        sub_141935580(v1, __noarg, v10, (void *)v10 + 12, /*out rax*/ &v11);
        if ((uint8_t)v11 != 0) {
            if (a4->f0x4_32 == a4->f0x0_32) {
                sub_14177bfe0(a4, 1);
            }
            *(ptr_u *)(a4->f0x8_64 + ((uint64_t)a4->f0x4_32 << 3)) = v5;
            a4->f0x4_32 = a4->f0x4_32 + 1;
            if (v2 != 0) break;
        }
    continue_b14:
        a1 = a1 + 8;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 1;
}
