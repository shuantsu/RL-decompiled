/* sub_1416e99d0 @ 0x1416e99d0
 * 241 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e9a43 sub_1416ebda0
 *   0x1416e9a69 (indirect)
 *   0x1416e9a9b ordinal_16 (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 * interface:
 *   signature: void sub_1416e99d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e99d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e99d0_32) == 125, "");

struct s_1416e99d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2920];
    uint32_t f0xb68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e99d0_33) == 2924, "");

// 0x1416e99d0 sub_1416e99d0 (241 bytes)
// likely: that there is no result (heuristic)
void sub_1416e99d0(void *a1, int32_t a2)
{
    uint64_t v1, v3, v4, v6, v8, v9, v11, v12;
    void *v2, *v5, *v7;
    uint32_t v10;
    int32_t v13;

    v1 = a2;
    v2 = a1 + (v1 << 3);
    v3 = *(uint64_u *)(v2 + 600);
    v4 = ((v1 + 21) << 5) + (uint64_t)a1;
    v5 = (void *)(v4 + 8);
    v6 = *(uint64_u *)v5;
    v7 = (void *)(v4 + 16);
    v8 = *(uint64_u *)v7;
    if ((*(uint8_t *)(*(uint64_u *)(a1 + 1072) + 124) & 3) == 0) {
        return;
    }
    if (*(uint64_u *)(v2 + 640) != (uint64_t)sub_1416e93e0) {
        return;
    }
    if (*(uint64_u *)v4 != 0 && v6 == v8) {
        return;
    }
    v9 = sub_1416ebda0(v3, 0xffffffffffffffff, 0xffffffffffffffff, 0);
    if ((uint32_t)v9 == -1) {
        return;
    }
    if (((uint8_t)v9 & 1) == 0) {
        return;
    }
    if (*(uint64_u *)v4 != 0) {
        v10 = v6 - v8;
    } else {
        v11 = (int32_t)(*(uint32_u *)(*(uint64_u *)a1 + 2920) << 1);
        *(uint64_u *)v5 = v11;
        v12 = ((fn_t)*(uint64_u *)&g_1423a8750)(v11) /* likely */;
        v10 = *(uint64_u *)v5;
        *(uint64_u *)v4 = v12;
        *(uint64_u *)v7 = 0;
        *(uint64_u *)(v4 + 24) = 0;
        if (v12 == 0) {
            *(uint64_u *)v5 = 0;
            return;
        }
    }
    v13 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be68)(v3, *(uint64_u *)v4 + *(uint64_u *)v7, v10, 0) /* likely */;
    if (v13 >= 1) {
        *(uint64_u *)v7 = *(uint64_u *)v7 + v13;
    }
    return;
}
