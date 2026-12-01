/* sub_1410a6220 @ 0x1410a6220
 * 690 bytes, 32 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a626c sub_140fed6d0
 *   0x1410a6290 enum AKRESULT AK::Monitor::AddTranslator(class AkErrorMessageTranslator*, bool)
 *   0x1410a62e3 (indirect)
 *   0x1410a638d (indirect)
 *   0x1410a63a8 EnterCriticalSection (import)
 *   0x1410a63bb sub_1410a8a10
 *   0x1410a63c7 LeaveCriticalSection (import)
 *   0x1410a6400 QueryPerformanceCounter (import)
 *   0x1410a640a EnterCriticalSection (import)
 *   0x1410a641d sub_1410ab8d0
 *   0x1410a6432 sub_1410a8a10
 *   0x1410a643b LeaveCriticalSection (import)
 *   0x1410a6448 WaitForSingleObject (import)
 *   0x1410a6470 sub_1410a8a10
 *   0x1410a6479 LeaveCriticalSection (import)
 *   0x1410a649f sub_140fed6d0
 *   0x1410a64c3 enum AKRESULT AK::Monitor::AddTranslator(class AkErrorMessageTranslator*, bool)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f23ef8 "ExecuteOp"
 *   0x141f23f08 "%s, invalid buffer"
 *   0x141f23f20 "%s, Invalid heuristics"
 * interface:
 *   signature: i32@rax sub_1410a6220(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a6220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[3];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[12];
    uint32_t f0xc0_32;
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[16];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6220_0) == 225, "");

// 0x1410a6220 sub_1410a6220 (690 bytes)
// likely: the result (heuristic)
int32_t sub_1410a6220(struct s_1410a6220_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint64_t a8)
{
    uint8_t v1;
    uint64_t v2, v7, v8, v9, v10, v11;
    float v3;
    void *v4, *v6, *v12, *v14;
    uint32_t v5, v13;
    uint32_t local_a8;
    uint8_t local_a0;
    uint8_t local_98[112];

    v1 = a6;
    v2 = a4;
    if (a3 != 0) {
        if (v1 <= 100) {
            v3 = as_f32(a7);
            if (v3 >= 0.0f) {
                if (a1->f0xc8_32 == 2) {
                    if (a5 == 0) {
                        return 105;
                    }
                    VCALL(&a1->f0x90_64, 13)((void *)a1 + 144) /* likely */;
                }
                if (a1->f0xc8_32 == 4) {
                    return a1->f0xcc_32;
                }
                v4 = (void *)a8;
                *(uint32_u *)v4 = 0;
                a1->f0xc4_f32 = v3;
                a1->f0xc0_32 = 0;
                a1->f0xe0_8 = 0;
                a1->f0x7c_32 = a2;
                a1->f0x74_8 = v1;
                a1->f0xa0_64 = a3;
                a1->f0xb0_32 = a4;
                if (a2 == 0) {
                    v5 = a4 % a1->f0x70_32;
                    if (v5 != 0) {
                        return 31;
                    }
                    v6 = (void *)a1->f0x28_64;
                    v7 = a1->f0x98_64;
                    if (v6 == NULL) {
                        v8 = 0;
                    } else {
                        v8 = *(uint64_u *)v6;
                    }
                    v9 = v2 + v7;
                    v2 = (v9 >= v8 ? (uint32_t)v8 : (uint32_t)v9) - (uint32_t)v7;
                    if (a1->f0x78_32 != 2) {
                        v10 = v5;
                    } else {
                        v11 = VCALL(a1, 9)(a1, v5) /* likely */;
                        v10 = v2 + v7;
                        if (v10 > (uint32_t)v11) {
                            v2 = (uint32_t)v11 - (uint32_t)v7;
                        }
                    }
                    if ((uint32_t)v2 == 0) {
                        v12 = (void *)a1 + 48;
                        EnterCriticalSection(v12, v10) /* likely */;
                        sub_1410a8a10(a1, 1, 1);
                        *(uint32_u *)v4 = 0;
                        LeaveCriticalSection(v12) /* likely */;
                        v13 = 1;
                        return v13;
                    }
                }
                QueryPerformanceCounter((void *)a1 + 88) /* likely */;
                v14 = (void *)a1 + 48;
                EnterCriticalSection(v14) /* likely */;
                if (a5 == 0) {
                    sub_1410a8a10(a1, 2, 1);
                    LeaveCriticalSection(v14) /* likely */;
                    v13 = 1;
                } else {
                    sub_1410ab8d0(a1);
                    sub_1410a8a10(a1, 2, 1);
                    LeaveCriticalSection(v14) /* likely */;
                    WaitForSingleObject(a1->f0x60_64, a1) /* likely */;
                    if (a1->f0xc8_32 != 1) {
                        v13 = a1->f0xcc_32;
                        *(uint32_u *)v4 = v2;
                        return v13;
                    }
                    v13 = 1;
                }
                *(uint32_u *)v4 = v2;
                return v13;
            }
        }
        sub_140fed6d0(local_98, 100, "%s, Invalid heuristics", "ExecuteOp") /* likely */;
        local_a0 = 0;
        local_a8 = 0;
        AK__Monitor__AddTranslator();
        return 31;
    }
    sub_140fed6d0(local_98, 100, "%s, invalid buffer", "ExecuteOp") /* likely */;
    local_a0 = a3;
    local_a8 = 0;
    AK__Monitor__AddTranslator();
    return 31;
}
