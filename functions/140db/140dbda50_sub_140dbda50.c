/* sub_140dbda50 @ 0x140dbda50
 * 325 bytes, 7 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: __except filter sub_1419f5900
 * calls:
 *   0x140dbda8f (indirect)
 *   0x140dbdae4 D3D11CreateDevice (import)
 *   0x140dbdafc (indirect)
 *   0x140dbdb15 sub_1403963c0
 *   0x140dbdb51 sub_1403963c0
 *   0x140dbdb63 (indirect)
 *   0x140dbdb6e (indirect)
 *   0x140dbdb85 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e3b240 u"Found D3D11 adapter %u: %s"
 *   0x141e3b280 u"Adapter has %uMB of dedicated video memory, %uMB of dedicate..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e48 g_1423b8e48 read 4
 * interface:
 *   signature: i32@rax sub_140dbda50(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dbda50 sub_140dbda50 (325 bytes)
// likely: the result (heuristic)
int32_t sub_140dbda50(uint32_t a1, void *a2, uint64_t a3)
{
    void *v1, *v2;
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint64_t local_298;
    uint8_t local_288[272];
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[304];

    local_2a0 = 0;
    local_298 = 0;
    VCALL(a2, 8)(a2, local_158) /* likely */;
    local_2a4 = 0xb000;
    if (*(uint32_u *)&g_1423b8e48 == 0) {
        if ((int32_t)D3D11CreateDevice(a2, 0, 0, 1, &local_2a4, 1, 7, &local_2a0, a3, &local_298) /* likely */ < 0) {
            return 0;
        }
    }
    VCALL(a2, 8)(a2, local_288) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Found D3D11 adapter %u: %s", a1, local_288) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Adapter has %uMB of dedicated video memory, %uMB of dedicated system memory, and %uMB of shared system memory", local_178 >> 20, local_170 >> 20, local_168 >> 20) /* likely */;
    v1 = (void *)local_2a0;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
        v2 = (void *)local_298;
        VCALL(v2, 2)(v2) /* likely */;
    }
    return 1;
}
