/* sub_140db7e60 @ 0x140db7e60
 * 664 bytes, 42 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x140db7eb6 sub_1403963c0
 *   0x140db80e3 sub_1403963c0
 * structure: 2 ifs, 2 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e3ea00 u"Invalid type specified for tessellated render, probably miss..."
 *   0x141e3ec08 u"Unknown primitive type: %u"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: ? sub_140db7e60(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140db7e60 sub_140db7e60 (664 bytes)
__regs_t sub_140db7e60(uint32_t a1, uint64_t a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm0; // = xmm0 at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t rax; // = rax at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t v1, v2;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = rbx;
    local_8 = rdi;
    v1 = a1;
    if ((uint32_t)a2 == 0 || a1 > 7) {
        if (a1 > 37) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unknown primitive type: %u", v1, /*out xmm0*/ &xmm0) /* likely */;
            return __regs(/*rax*/ 4, /*xmm0*/ xmm0);
        }
    } else {
        switch (v1) {
        case 0:
            return __regs(/*rax*/ 35, /*xmm0*/ xmm0);
        case 1: case 2: case 3: case 5:
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Invalid type specified for tessellated render, probably missing a case in FSkeletalMeshSceneProxy::DrawDynamicElementsByMaterial or FStaticMeshSceneProxy::GetMeshElement", /*out xmm0*/ &xmm0, /*out rax*/ &rax) /* likely */;
            a2 = __clobbered_rdx;
            r8 = __clobbered_r8;
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
            break;
        case 4:
            a2 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x140db80f8) + 0x140000000;
            break;
        case 6:
            return __regs(/*rax*/ 33, /*xmm0*/ xmm0);
        case 7:
            return __regs(/*rax*/ 34, /*xmm0*/ xmm0);
        default:
            __unreachable();
        }
    }
    v2 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x140db8118) + 0x140000000;
    switch (v1) {
    case 0:
        return __regs(/*rax*/ 4, /*xmm0*/ xmm0);
    case 1:
        return __regs(/*rax*/ 5, /*xmm0*/ xmm0);
    case 2:
        return __regs(/*rax*/ 2, /*xmm0*/ xmm0);
    case 3: case 4: case 5: case 6: case 7:
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unknown primitive type: %u", v1, /*out xmm0*/ &xmm0) /* likely */;
        return __regs(/*rax*/ 4, /*xmm0*/ xmm0);
    case 8:
        return __regs(/*rax*/ 35, /*xmm0*/ xmm0);
    case 9:
        return __regs(/*rax*/ 36, /*xmm0*/ xmm0);
    case 10:
        return __regs(/*rax*/ 37, /*xmm0*/ xmm0);
    case 11:
        return __regs(/*rax*/ 38, /*xmm0*/ xmm0);
    case 12:
        return __regs(/*rax*/ 39, /*xmm0*/ xmm0);
    case 13:
        return __regs(/*rax*/ 40, /*xmm0*/ xmm0);
    case 14:
        return __regs(/*rax*/ 41, /*xmm0*/ xmm0);
    case 15:
        return __regs(/*rax*/ 42, /*xmm0*/ xmm0);
    case 16:
        return __regs(/*rax*/ 43, /*xmm0*/ xmm0);
    case 17:
        return __regs(/*rax*/ 44, /*xmm0*/ xmm0);
    case 18:
        return __regs(/*rax*/ 45, /*xmm0*/ xmm0);
    case 19:
        return __regs(/*rax*/ 46, /*xmm0*/ xmm0);
    case 20:
        return __regs(/*rax*/ 47, /*xmm0*/ xmm0);
    case 21:
        return __regs(/*rax*/ 48, /*xmm0*/ xmm0);
    case 22:
        return __regs(/*rax*/ 49, /*xmm0*/ xmm0);
    case 23:
        return __regs(/*rax*/ 50, /*xmm0*/ xmm0);
    case 24:
        return __regs(/*rax*/ 51, /*xmm0*/ xmm0);
    case 25:
        return __regs(/*rax*/ 52, /*xmm0*/ xmm0);
    case 26:
        return __regs(/*rax*/ 53, /*xmm0*/ xmm0);
    case 27:
        return __regs(/*rax*/ 54, /*xmm0*/ xmm0);
    case 28:
        return __regs(/*rax*/ 55, /*xmm0*/ xmm0);
    case 29:
        return __regs(/*rax*/ 56, /*xmm0*/ xmm0);
    case 30:
        return __regs(/*rax*/ 57, /*xmm0*/ xmm0);
    case 31:
        return __regs(/*rax*/ 58, /*xmm0*/ xmm0);
    case 32:
        return __regs(/*rax*/ 59, /*xmm0*/ xmm0);
    case 33:
        return __regs(/*rax*/ 60, /*xmm0*/ xmm0);
    case 34:
        return __regs(/*rax*/ 61, /*xmm0*/ xmm0);
    case 35:
        return __regs(/*rax*/ 62, /*xmm0*/ xmm0);
    case 36:
        return __regs(/*rax*/ 63, /*xmm0*/ xmm0);
    case 37:
        return __regs(/*rax*/ 64, /*xmm0*/ xmm0);
    default:
        __indirect_jump(__undef64(), /*rax*/ rax, /*rcx*/ v2, /*rdx*/ a2, /*rbx*/ v1, /*rdi*/ 0x140000000, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11);
    }
}
