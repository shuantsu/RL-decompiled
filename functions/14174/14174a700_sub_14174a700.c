/* sub_14174a700 @ 0x14174a700
 * 511 bytes, 22 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb376
 * calls:
 *   0x14174a764 sub_141773420
 *   0x14174a797 (indirect)
 *   0x14174a7cb sub_1402cf3b0
 *   0x14174a7f5 __stdio_common_vsprintf (import)
 *   0x14174a81a (indirect)
 *   0x14174a846 (indirect)
 *   0x14174a86b __stdio_common_vsprintf (import)
 *   0x14174a896 (indirect)
 *   0x14174a8ac (indirect)
 *   0x14174a8c8 (indirect)
 *   0x14174a8d1 sub_1417734d0
 *   0x14174a8e6 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_14174a700(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14174a700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174a700_0) == 64, "");

// 0x14174a700 sub_14174a700 (511 bytes)
// likely: the result (heuristic)
int8_t sub_14174a700(struct s_14174a700_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v7, v9;
    void *v4, *v5, *v10, *v11, *v13, *v15, *v16, *v17;
    uint8_t v6;
    int32_t v8, v12, v14;
    uint32_t v18;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[176];

    local_118 = 0xfffffffffffffffe;
    local_128 = a4;
    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (void *)a1 + 72;
    local_110 = (uint64_t)v4;
    sub_141773420(v4);
    a1->f0x3c_32 = a2;
    if (a1->f0x38_32 == 0) {
        a1->f0x38_32 = a2;
    }
    v5 = (void *)a1->f0x28_64;
    if (v5 == NULL) {
        v6 = 0;
        sub_1417734d0(v4);
        return v6;
    }
    if (a2 != 107) {
        v7 = sub_1402cf3b0();
        local_120 = v7;
        v8 = (uint32_t)__stdio_common_vsprintf(*(uint64_u *)v7 | 1, local_108, 160, v2, 0, v3) /* likely */;
        if ((v8 < 0 ? -1 : v8) != -1) {
            v9 = (uint64_t)local_108;
            v1 = 160;
        } else {
            v10 = *(ptr_u *)&g_1425578d0;
            v9 = VCALL(v10, 2)(v10, 161, 1) /* likely */;
            v11 = (void *)local_120;
            v1 = 160;
            while ((int32_t)v1 <= 999999) {
                v12 = v1 << 1;
                v13 = *(ptr_u *)&g_1425578d0;
                v9 = VCALL(v13, 4)(v13, v9, (int64_t)(v12 + 1)) /* likely */;
                v14 = (uint32_t)__stdio_common_vsprintf(*(uint64_u *)v11 | 1, v9, (int64_t)v12, v2, 0, v3) /* likely */;
                if ((v14 < 0 ? -1 : v14) != -1) {
                    v1 = v12;
                    break;
                }
                v1 = v12;
            }
        }
        v15 = (void *)a1->f0x28_64;
        v16 = *(ptr_u *)v15;
        if (a2 != 208) {
            VTCALL(v16, 0)(v15, a2, v9, a3, local_128) /* likely */;
        } else {
            VTCALL(v16, 2)(v15, v9) /* likely */;
        }
        if (v9 != 0 && (int32_t)v1 >= 162) {
            v17 = *(ptr_u *)&g_1425578d0;
            VCALL(v17, 5)(v17, v9) /* likely */;
        }
    } else {
        v18 = (uint32_t)VCALL(v5, 1)(v5, v2, a3, a4) /* likely */;
        if (v18 == 1) {
            if (v1 != 0) {
                *(uint8_t *)v1 = 1;
            }
        } else if (v18 == 2) {
            v6 = v18 - 1;
            sub_1417734d0(v4);
            return v6;
        }
    }
    v6 = 0;
    sub_1417734d0(v4);
    return v6;
}
