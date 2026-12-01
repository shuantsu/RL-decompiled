/* sub_140c38d80 @ 0x140c38d80
 * 521 bytes, 26 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c38dde sub_140c3cc10
 *   0x140c38dfc ordinal_9 (import)
 *   0x140c38e0d ordinal_9 (import)
 *   0x140c38e2f (indirect)
 *   0x140c38e7f lstrlenW (import)
 *   0x140c38ea4 sub_14038f5c0
 *   0x140c38eb4 memset (import)
 *   0x140c38ed9 WideCharToMultiByte (import)
 *   0x140c38ef9 (indirect)
 *   0x140c38f21 sub_14038f780
 *   0x140c38f4c sub_140396550
 *   0x140c38f63 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7ba80 u"Performing DNS lookup for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffca4 g_1424ffca4 read 4
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i64@rax sub_140c38d80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c11ff0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140c38d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[10];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38d80_0) == 148, "");

struct s_140c38d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38d80_32) == 88, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c38d80 sub_140c38d80 (521 bytes)
// likely: the result (heuristic)
uint64_t sub_140c38d80(struct s_140c38d80_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9, v10, v12;
    void *v2, *v8, *v14;
    uint32_t v7, v11, v13;
    uint8_t local_d8[8];
    uint32_t local_c8;
    uint8_t local_c4[132];
    uint64_t local_40;

    *(uint32_u *)local_d8 = 0;
    if (a1->f0x88_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a1->f0x80_64;
    }
    sub_140c3cc10((void *)a1 + 56, v1, local_d8);
    if (*(uint32_u *)local_d8 == 0) {
        if (a1->f0x50_64 == 0) {
            v2 = *(ptr_u *)&g_14250ade0;
            v3 = *(uint64_u *)(*(uint64_u *)v2 + 80);
            *(uint64_u *)local_d8 = v3;
            local_c8 = 0;
            if (a1->f0x88_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = a1->f0x80_64;
                if (v4 == 0) {
                    local_40 = 0;
                    v5 = 0;
                    goto L_b19;
                }
            }
            v6 = lstrlenW(v4) /* likely */;
            v7 = (v6 << 1) + 2;
            if (v7 < 129) {
                v5 = (uint64_t)local_c4;
            } else {
                v5 = sub_14038f5c0(v7) /* likely */;
            }
            memset(v5, 0, v7) /* likely */;
            WideCharToMultiByte(local_c8, 0, v4, (uint32_t)v6, v5, v7, 0, 0) /* likely */;
            local_40 = v5;
            v3 = *(uint64_u *)local_d8;
            v2 = *(ptr_u *)&g_14250ade0;
        L_b19:
            a1->f0x50_64 = ((fn_t)v3)(v2, v5) /* likely */;
            v8 = (void *)local_40;
            if (v8 != NULL) {
                *(uint8_t *)v8 = 0;
                if (local_40 != (uint64_t)local_c4) {
                    sub_14038f780();
                }
            }
        }
        if (a1->f0x88_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = a1->f0x80_64;
        }
        v10 = sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"Performing DNS lookup for %s", v9) /* likely */;
        a1->f0x2c_32 = 2;
    } else {
        v11 = a1->f0x90_32;
        if (v11 != *(uint32_u *)&g_1424ffca4) {
            v12 = v11;
        } else {
            v12 = 80;
        }
        v10 = ((fn_t)*(uint64_u *)&g_141a4be40)(v12) /* likely */;
        a1->f0x3a_16 = v10;
        v13 = a1->f0x48_32;
        if (v13 != 0) {
            v10 = ((fn_t)*(uint64_u *)&g_141a4be40)(v13) /* likely */;
            a1->f0x3a_16 = v10;
        }
        a1->f0x2c_32 = 3;
        v14 = (void *)a1->f0x50_64;
        if (v14 != NULL) {
            v10 = VCALL(v14, 0)(v14, 1) /* likely */;
        }
        a1->f0x50_64 = 0;
    }
    return v10;
}
