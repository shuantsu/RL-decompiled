/* sub_1416b39a0 @ 0x1416b39a0
 * 403 bytes, 13 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b39d1 GetKeyboardLayout (import)
 *   0x1416b39e8 ImmGetIMEFileNameA (import)
 *   0x1416b39fc LoadLibraryA (import)
 *   0x1416b3a18 GetProcAddress (import)
 *   0x1416b3a2b GetProcAddress (import)
 *   0x1416b3a3e GetProcAddress (import)
 *   0x1416b3a6c (indirect)
 *   0x1416b3a87 (indirect)
 *   0x1416b3aa2 (indirect)
 *   0x1416b3abc (indirect)
 *   0x1416b3ad7 (indirect)
 *   0x1416b3b00 (indirect)
 *   0x1416b3b10 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205beb0 "Version"
 *   0x14205beb8 "GetFileVersionInfoSizeA"
 *   0x14205bed0 "GetFileVersionInfoA"
 *   0x14205bee8 "VerQueryValueA"
 * globals:
 *   0x14205bef8 g_14205bef8 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_1416b39a0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416b39a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b39a0_32) == 12, "");

// 0x1416b39a0 sub_1416b39a0 (403 bytes)
// likely: the result (heuristic)
int32_t sub_1416b39a0(void)
{
    uint64_t v1, v2, v3, v4, v5, v8;
    uint32_t v6, v10;
    void *v7, *v9, *v11;
    uint32_t local_428;
    uint8_t local_424[4];
    uint64_t local_420;
    uint8_t local_418[1024];

    v1 = GetKeyboardLayout(0) /* likely */;
    if ((uint32_t)ImmGetIMEFileNameA(v1, local_418, 1023) /* likely */ == 0) {
        return 0;
    }
    v2 = LoadLibraryA("Version") /* likely */;
    if (v2 == 0) {
        return 0;
    }
    v3 = GetProcAddress(v2, "GetFileVersionInfoSizeA") /* likely */;
    v4 = GetProcAddress(v2, "GetFileVersionInfoA") /* likely */;
    v5 = GetProcAddress(v2, "VerQueryValueA") /* likely */;
    if (v3 == 0 || v4 == 0 || v5 == 0) {
        return 0;
    }
    v6 = (uint32_t)((fn_t)v3)(local_418, &local_428) /* likely */;
    if (v6 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14251f348;
    v8 = VCALL(v7, 10)(v7, v6, 0) /* likely */;
    if (v8 != 0) {
        if ((uint32_t)((fn_t)v4)(local_418, local_428, v6, v8) /* likely */ != 0) {
            if ((uint32_t)((fn_t)v5)(v8, &g_14205bef8, &local_420, local_424) /* likely */ != 0) {
                v9 = *(ptr_u *)&g_14251f348;
                v10 = *(uint32_u *)(local_420 + 8);
                VCALL(v9, 12)(v9, v8) /* likely */;
                return ((uint32_t)(uint8_t)v10 << 16) | ((v10 << 8) & 0xff000000) | (uint16_t)v1;
            }
        }
    }
    v11 = *(ptr_u *)&g_14251f348;
    VCALL(v11, 12)(v11, v8) /* likely */;
    return 0;
}
