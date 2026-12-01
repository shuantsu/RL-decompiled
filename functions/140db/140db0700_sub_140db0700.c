/* sub_140db0700 @ 0x140db0700
 * 392 bytes, 17 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db071b GetFocus (import)
 *   0x140db072b IsIconic (import)
 *   0x140db0746 sub_14054d3e0
 *   0x140db0758 (indirect)
 *   0x140db07b1 sub_1403963c0
 *   0x140db07e4 (indirect)
 *   0x140db081d sub_140396550
 *   0x140db0845 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e3c940 u"IDXGISwapChain::SetFullscreenState returned %08x; waiting fo..."
 *   0x141e3c9f8 u"fullscreen"
 *   0x141e3ca10 u"windowed"
 *   0x141e3ca30 u"FD3D11Viewport: SetFullscreenState failed %u frames in a row..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425103d0 g_1425103d0 read|write 1
 *   0x1425103d4 g_1425103d4 read|write 4
 * interface:
 *   signature: void sub_140db0700(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140db0700_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140db0700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140db0700_32 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db0700_0) == 84, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140db0700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db0700_32) == 204, "");

// 0x140db0700 sub_140db0700 (392 bytes)
// likely: that there is no result (heuristic)
void sub_140db0700(struct s_140db0700_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v6, *v7, *v8;
    int32_t v5;
    uint8_t v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1->f0x34_32 != 0) {
        return;
    }
    v1 = GetFocus() /* likely */;
    v2 = a1->f0x20_64;
    v3 = IsIconic(v2) /* likely */;
    if (a2 == 0 && (v1 != v2 || (uint32_t)v3 != 0)) {
        return;
    }
    sub_14054d3e0();
    v4 = (void *)a1->f0x38_64;
    v5 = (uint32_t)VCALL(v4, 10)(v4, a1->f0x30_32, 0) /* likely */;
    if (v5 >= 0) {
        a1->f0x34_32 = 1;
        a1->f0x50_32 = 0;
        return;
    }
    if ((uint32_t)(v5 + 2005270523) >= 3 && v5 != -2005270496 && v5 != -2005530512) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"IDXGISwapChain::SetFullscreenState returned %08x; waiting for the next frame to try again.", (uint32_t)v5) /* likely */;
        a1->f0x50_32 = a1->f0x50_32 + 1;
        if (a1->f0x50_32 < 60) {
            return;
        }
        shadow_0 = 0;
        shadow_2 = 0;
        v6 = (void *)a1->f0x38_64;
        v7 = *(ptr_u *)v6;
        shadow_2 = 0;
        if ((int32_t)VTCALL(v7, 11)(v6, &shadow_0, &shadow_2) /* likely */ >= 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FD3D11Viewport: SetFullscreenState failed %u frames in a row; continuing in %s mode.", a1->f0x50_32, shadow_0 != 0 ? (uint64_t)u"fullscreen" : (uint64_t)u"windowed") /* likely */;
            a1->f0x30_32 = shadow_0 != 0;
            a1->f0x34_32 = 1;
            a1->f0x50_32 = 0;
        }
        v8 = (void *)shadow_2;
        if (v8 != NULL) {
            VCALL(v8, 2)(v8) /* likely */;
        }
        return;
    }
    *(uint32_u *)&g_1425103d4 = *(uint32_u *)&g_1425103d4 | 0x10;
    v9 = *(uint8_t *)&g_1425103d0;
    *(uint8_t *)&g_1425103d0 = v9 == 0 ? 4 : v9;
    *(uint32_u *)(a1->f0x18_64 + 200) = 1;
    return;
}
