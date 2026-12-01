/* sub_1416fa330 @ 0x1416fa330
 * 471 bytes, 26 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fa38f sub_1416ea6c0
 *   0x1416fa3a3 sub_1416e8fe0
 *   0x1416fa3b8 sub_1416fa510
 *   0x1416fa3e6 sub_1416ea6c0
 *   0x1416fa424 sub_1416ebda0
 *   0x1416fa435 sub_1416fae60
 *   0x1416fa46e ordinal_111 (import)
 *   0x1416fa481 sub_1416e8fe0
 *   0x1416fa499 sub_1416fb480
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420642e0 "SSL/TLS connection timeout"
 *   0x142064300 "select/poll on SSL/TLS socket, errno: %d"
 * interface:
 *   signature: i32@rax sub_1416fa330(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1416fa330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8fe0_0 * */
    uint8_t _pad_0x8[1352];
    uint64_t f0x550_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa330_0) == 1368, "");

struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416fa330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa330_32) == 16, "");

// 0x1416fa330 sub_1416fa330 (471 bytes)
// likely: the result (heuristic)
int32_t sub_1416fa330(struct s_1416fa330_0 *a1, int32_t a2, uint8_t a3, void *a4)
{
    struct s_1416e8fe0_0 *v1;
    uint64_t v2, v4, v7;
    void *v3, *v5, *v6;
    int64_t v8;
    uint32_t v9;
    int32_t v10;

    v1 = (struct s_1416e8fe0_0 *)a1->f0x0_64;
    v2 = a2;
    v3 = (void *)a1 + (v2 << 3);
    v4 = *(uint64_u *)(v3 + 600);
    v5 = (void *)a1 + ((v2 + ((v2 + 46) << 1)) << 3);
    if (*(uint32_u *)v5 != 2) {
        v6 = v5 + 4;
        if (*(uint32_u *)v6 == 0) {
            if ((int64_t)sub_1416ea6c0(v1, 0, 1) <= -1) {
                sub_1416e8fe0(v1, "SSL/TLS connection timeout") /* likely */;
                return 28;
            }
            v7 = sub_1416fa510(a1, (uint32_t)a2);
            if ((uint32_t)v7 != 0) {
                return v7;
            }
        }
        for (;;) {
            if (*(uint32_u *)v6 - 1 > 2) break;
            v8 = sub_1416ea6c0(v1, 0, 1);
            if (v8 < 0) {
                sub_1416e8fe0(v1, "SSL/TLS connection timeout") /* likely */;
                return 28;
            }
            v9 = *(uint32_u *)v6;
            if (v9 - 2 <= 1) {
                v10 = (uint32_t)sub_1416ebda0(v9 == 2 ? v4 : 0xffffffffffffffff, 0xffffffffffffffff, v9 == 3 ? v4 : 0xffffffffffffffff, a3 != 0 ? 0 : v8);
                if (v10 < 0) {
                    sub_1416e8fe0(v1, "select/poll on SSL/TLS socket, errno: %d", (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */) /* likely */;
                    return 35;
                }
                if (v10 == 0) {
                    if (a3 == 0) {
                        sub_1416e8fe0(v1, "SSL/TLS connection timeout") /* likely */;
                        return 28;
                    }
                    *(uint8_t *)a4 = 0;
                    return 0;
                }
            }
            v7 = sub_1416fae60(a1, (uint32_t)a2);
            if ((uint32_t)v7 != 0) {
                return v7;
            }
            if (a3 != 0 && *(uint32_u *)v6 - 1 <= 2) {
                return v7;
            }
        }
        if (*(uint32_u *)v6 == 4) {
            v7 = sub_1416fb480(a1, (uint32_t)a2);
            if ((uint32_t)v7 != 0) {
                return v7;
            }
        }
        if (*(uint32_u *)v6 != 5) {
            *(uint8_t *)a4 = 0;
        } else {
            *(uint32_u *)v5 = 2;
            *(ptr_u *)(v3 + 640) = (void *)sub_1416fb860;
            *(ptr_u *)(v3 + 656) = (void *)sub_1416fbf40;
            a1->f0x550_64 = *(uint64_u *)(*(uint64_u *)(v5 + 8) + 8);
            *(uint8_t *)a4 = 1;
        }
        *(uint32_u *)v6 = 0;
        v7 = 0;
    } else {
        *(uint8_t *)a4 = 1;
        v7 = 0;
    }
    return v7;
}
