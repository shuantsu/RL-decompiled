/* sub_1408934c0 @ 0x1408934c0
 * 347 bytes, 27 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408935a4 wcslen (import)
 *   0x1408935c7 sub_140324c10
 *   0x1408935e8 memcpy (import)
 *   0x1408935fb __security_check_cookie
 *   0x140893615 __report_rangecheckfailure
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1408934c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408934c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408934c0_2) == 12, "");

struct s_1408934c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408934c0_1) == 16, "");

// 0x1408934c0 sub_1408934c0 (347 bytes)
// likely: the result (heuristic)
struct s_1408934c0_1 *sub_1408934c0(uint64_t a1, struct s_1408934c0_1 *a2, struct s_1408934c0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v10, v11, v12, v14;
    uint16_t v6, v7, v8;
    bool v9;
    int32_t v13, v15;
    uint8_t local_848[40];
    uint64_t local_820;
    uint16_t local_818;

    local_820 = (uint64_t)a2;
    v1 = a3->f0x8_32;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = (uint64_t)&local_818;
    for (;;) {
        if ((int32_t)v2 >= (int32_t)(v1 == 0 ? 0 : v1 - 1)) break;
        if ((int32_t)v3 > 1022) break;
        v6 = *(uint16_u *)(v4 + a3->f0x0_64);
        if (v6 < 32 || v6 == 127) {
            v7 = 32;
        } else {
            if (v6 != 32) {
                v8 = v6;
                *(uint16_u *)v5 = v8;
                v3 = (uint32_t)v3 + 1;
                v5 = v5 + 2;
                goto continue_b12;
            }
            v7 = v6;
        }
        v9 = (uint32_t)v3 == 0;
        if (v9) goto continue_b12;
        if (v9 | ((v3 >> 31) & 1)) {
            *(uint16_u *)v5 = v7;
            v3 = (uint32_t)v3 + 1;
            v5 = v5 + 2;
        } else if (*(uint16_u *)(v5 - 2) != 32) {
            *(uint16_u *)v5 = v7;
            v3 = (uint32_t)v3 + 1;
            v5 = v5 + 2;
        }
    continue_b12:
        v2 = (uint32_t)v2 + 1;
        v4 = v4 + 2;
    }
    v10 = (int64_t)(int32_t)v3 << 1;
    if (v10 > 2047) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    v11 = (uint64_t)local_848 + v10;
    *(uint16_u *)(v11 + 48) = 0;
    if ((int32_t)v3 >= 1 && *(uint16_u *)(v11 + 46) == 32) {
        v12 = v10 - 2;
        if (v12 > 2047) {
            __report_rangecheckfailure();
            __trap("bp");
        }
        *(uint16_u *)(local_848 + v12 + 48) = 0;
    }
    if (local_818 == 0) {
        v13 = 0;
    } else {
        v13 = (uint32_t)(wcslen(&local_818, v3, v5, v2) /* likely */ + 1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v13;
    if (v13 < 1) {
        v14 = 0;
    } else {
        v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
        a2->f0x0_64 = v14;
    }
    v15 = a2->f0x8_32;
    if (v15 != 0) {
        memcpy(v14, &local_818, (int64_t)v15 << 1) /* likely */;
    }
    return a2;
}
