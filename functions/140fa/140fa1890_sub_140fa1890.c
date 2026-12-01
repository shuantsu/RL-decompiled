/* sub_140fa1890 @ 0x140fa1890
 * 345 bytes, 20 blocks, 92 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140fa1926 QueryPerformanceCounter (import)
 *   0x140fa194f QueryPerformanceCounter (import)
 *   0x140fa1968 Sleep (import)
 *   0x140fa19a5 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140fa1890: likely: the text leaves out a computation its likely facts hide: shl at 0x140fa199e from mul at 0x140fa1995 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140fa19a5
 * globals:
 *   0x14238fe7c g_14238fe7c read 4
 *   0x142518030 g_142518030 read|write|addr|indexed 8
 *   0x142518a2c g_142518a2c read 4
 * interface:
 *   signature: i32@rax sub_140fa1890(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa1890_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fa1890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1890_0) == 20, "");

struct s_140fa1890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1890_32) == 16, "");

// 0x140fa1890 sub_140fa1890 (345 bytes)
// likely: the result (heuristic)
int32_t sub_140fa1890(struct s_140fa1890_0 *a1)
{
    uint16_t v1, v4;
    uint32_t v2, v5, v8;
    uint8_t v3;
    uint64_t v6, v9;
    struct s_140fa1890_32 *v7;
    bool v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x10_16;
    v2 = *(uint32_u *)&g_14238fe7c;
    v3 = a1->f0x8_8;
    if (v1 >= v2) {
        v4 = v1;
        v5 = v2;
    } else {
        a1->f0x10_16 = v2;
        v4 = v2;
        v5 = *(uint32_u *)&g_14238fe7c;
    }
    if (v4 == v5 && v3 <= 36) {
        shadow_0 = 0;
        v6 = ((uint64_t)(uint32_t)((uint64_t)v3 - 1) << 3) + (uint64_t)g_142518030;
        v7 = *(ptr_u *)v6;
        while (v7 != NULL) {
            v8 = v7->f0x8_32;
            v7->f0x8_32 = v8 == 0 ? 1 : v8;
            if (-v8 == 0) {
                v9 = *(uint64_u *)v6;
                v10 = (uint64_t)v7 == v9;
                *(uint64_u *)v6 = v10 ? v7->f0x0_64 : v9;
                if (v10) goto L_b18;
                v7->f0x8_32 = 0;
            } else {
                if (shadow_0 == 0) {
                    QueryPerformanceCounter(&shadow_0, v7) /* likely */;
                    shadow_0 = shadow_0 + f64_to_i64_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_142518a2c)) * 0.01);
                }
                shadow_1 = 0;
                QueryPerformanceCounter(&shadow_1) /* likely */;
                if ((int64_t)shadow_1 >= (int64_t)shadow_0) {
                    Sleep(1) /* likely */;
                } else {
                    pause();
                }
            }
            v7 = *(ptr_u *)v6;
        }
    }
    v7 = (struct s_140fa1890_32 *)AK__MemoryMgr__Malign(5, ((uint64_t)(a1->f0x10_16 * (uint32_t)v3) << 2) + 32, 16);
    if (v7 == NULL) {
        return 52;
    }
    v7->f0x8_32 = 1;
L_b18:
    v7->f0xc_32 = 0;
    a1->f0x0_64 = (uint64_t)v7 + 32;
    a1->f0x12_16 = 0;
    return 1;
}
