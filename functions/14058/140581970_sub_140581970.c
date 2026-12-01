/* sub_140581970 @ 0x140581970
 * 797 bytes, 37 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x1405819a1 DefWindowProcW (import)
 *   0x1405819e9 BeginPaint (import)
 *   0x140581a20 DrawStateW (import)
 *   0x140581a2d TryEnterCriticalSection (import)
 *   0x140581a3e EnterCriticalSection (import)
 *   0x140581a95 SelectObject (import)
 *   0x140581aa0 SetBkColor (import)
 *   0x140581aae SetBkMode (import)
 *   0x140581abc GetClientRect (import)
 *   0x140581b31 SetTextColor (import)
 *   0x140581b85 TextOutW (import)
 *   0x140581bb5 SetTextColor (import)
 *   0x140581bf6 TextOutW (import)
 *   0x140581c53 LeaveCriticalSection (import)
 *   0x140581c61 EndPaint (import)
 *   0x140581c6b PostQuitMessage (import)
 *   0x140581c7e __security_check_cookie
 * structure: 11 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c48a0 g_1422c48a0 arg
 *   0x1424f7470 g_1424f7470 read|addr|indexed 8
 *   0x1424f7478 g_1424f7478 read|addr|indexed 4
 *   0x1424f7548 g_1424f7548 read 8
 *   0x1424f7600 g_1424f7600 read|addr|indexed 4
 *   0x1424f7604 g_1424f7604 read|addr|indexed 4
 *   0x1424f7640 g_1424f7640 read 8
 *   0x1424f7648 g_1424f7648 read 8
 * interface:
 *   signature: ? sub_140581970(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140581970 sub_140581970 (797 bytes)
__regs_t sub_140581970(uint64_t a1, uint32_t a2)
{
    uint64_t r13; // = r13 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v16, v17, v18, v19, v21, v24;
    uint32_t v7, v13, v14, v22;
    bool v15, v23;
    int32_t v20;
    uint64_t local_c8;
    uint8_t local_c0[24];
    uint8_t local_a8[80];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r13;
    local_c8 = a1;
    if (a2 == 2) {
        PostQuitMessage(0, /*out xmm0*/ &v1) /* likely */;
    } else {
        if (a2 != 15) {
            DefWindowProcW(/*out xmm0*/ &v1, /*out rax*/ &v2) /* likely */;
            return __regs(/*rax*/ v2, /*xmm0*/ v1);
        }
        local_10 = rbx;
        local_18 = rbp;
        local_20 = rsi;
        local_28 = rdi;
        local_30 = r12;
        local_38 = r14;
        local_40 = r15;
        v3 = BeginPaint(a1, local_a8) /* likely */;
        DrawStateW(v3, 0, 0, *(uint64_u *)&g_1424f7548, 0, 0, 0, 0, 0, 4) /* likely */;
        if ((uint32_t)TryEnterCriticalSection(&g_1422c48a0) /* likely */ == 0) {
            EnterCriticalSection(&g_1422c48a0) /* likely */;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = v4 + (uint64_t)g_1424f7478;
            v7 = *(uint32_u *)v6;
            if ((int32_t)(v7 == 0 ? 0 : v7 - 1) < 1) goto continue_b32;
            if (v5 > 1) {
                v8 = *(uint64_u *)&g_1424f7640;
            } else {
                v8 = *(uint64_u *)&g_1424f7648;
            }
            SelectObject(v3, v8) /* likely */;
            SetBkColor(v3, 0) /* likely */;
            SetBkMode(v3, 1) /* likely */;
            GetClientRect(a1, local_c0) /* likely */;
            v9 = 0;
            v10 = 0;
            do {
                v11 = (int32_t)v9;
                v12 = (uint64_t)*(uint32_u *)((v11 << 2) + 0x140581c90) + 0x140000000;
                switch (v11) {
                case 0: case 1:
                    v10 = 0xffffffff;
                    v13 = 0;
                    break;
                case 2:
                    v13 = 0xffffffff;
                    v10 = 0xffffffff;
                    break;
                case 3:
                    v13 = 0xffffffff;
                    v10 = 0;
                    break;
                case 4:
                    v13 = 0xffffffff;
                    v10 = 1;
                    break;
                case 5:
                    v10 = 1;
                    v13 = 0;
                    break;
                case 6:
                    v13 = 1;
                    v10 = 1;
                    break;
                case 7:
                    v13 = 1;
                    v10 = 0;
                    break;
                case 8:
                    v13 = 1;
                    v10 = 0xffffffff;
                    break;
                default:
                    __indirect_jump(__undef64(), /*rax*/ v11, /*rcx*/ v12, /*rbx*/ v10, /*rbp*/ v9, /*rsi*/ v5, /*rdi*/ 0x140000000, /*r12*/ v5 << 1, /*r13*/ 0, /*r14*/ v3, /*r15*/ v4);
                }
                SetTextColor(v3, 0) /* likely */;
                v14 = *(uint32_u *)v6;
                v15 = v14 == 0;
                if (v15) {
                    v16 = (uint64_t)&g_141a682c0;
                } else {
                    v16 = *(uint64_u *)(g_1424f7470 + v4);
                }
                v17 = v5 << 4;
                v18 = v17 + (uint64_t)g_1424f7604;
                v19 = v17 + (uint64_t)g_1424f7600;
                TextOutW(v3, *(uint32_u *)v19 + (uint32_t)v10, *(uint32_u *)v18 + v13, v16, v15 ? 0 : v14 - 1) /* likely */;
                v20 = (uint32_t)v9 + 1;
                v9 = (uint32_t)v20;
            } while (v20 < 8);
            if (v5 != 0) {
                if (v5 == 1) {
                    v21 = 0xf0f0f0;
                } else {
                    v21 = 0xa0a0a0;
                }
            } else {
                v21 = 0xb4b4b4;
            }
            SetTextColor(v3, v21) /* likely */;
            v22 = *(uint32_u *)v6;
            v23 = v22 == 0;
            if (v23) {
                v24 = (uint64_t)&g_141a682c0;
            } else {
                v24 = *(uint64_u *)(g_1424f7470 + v4);
            }
            TextOutW(v3, *(uint32_u *)v19, *(uint32_u *)v18, v24, v23 ? 0 : v22 - 1) /* likely */;
            a1 = local_c8;
        continue_b32:
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while ((int64_t)v5 < 4);
        LeaveCriticalSection(&g_1422c48a0) /* likely */;
        EndPaint(a1, local_a8, /*out xmm0*/ &v1) /* likely */;
    }
    return __regs(/*rax*/ 0, /*xmm0*/ v1);
}
