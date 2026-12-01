/* sub_14083e8b0 @ 0x14083e8b0
 * 502 bytes, 17 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083e8e5 TryEnterCriticalSection (import)
 *   0x14083e8f6 EnterCriticalSection (import)
 *   0x14083e915 sub_14170eb90
 *   0x14083e921 sub_14170df40
 *   0x14083e94c sub_141716b80
 *   0x14083e962 sub_1417117d0
 *   0x14083e96d __intrinsic_setjmp (import)
 *   0x14083e984 sub_1403963c0
 *   0x14083e9a1 sub_141716dc0
 *   0x14083ea06 sub_1403963c0
 *   0x14083ea11 sub_1417161a0
 *   0x14083ea27 sub_141716830
 *   0x14083ea38 sub_1417178e0
 *   0x14083ea4e sub_14170f790
 *   0x14083ea6b sub_141716d90
 *   0x14083ea7a sub_14170ee00
 *   0x14083ea88 LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca83a8 "1.5.13"
 *   0x141ca83b0 u"PNG read aborted"
 *   0x141ca8410 u"PNG Error: Unsupported color type '%d'"
 * globals:
 *   0x1422dcc48 g_1422dcc48 stored
 *   0x1422dcc50 g_1422dcc50 arg
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_14083e8b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140839140_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14170df40_0; /* likely: accessed elsewhere (types.h) */

struct s_141716b80_0; /* likely: accessed elsewhere (types.h) */

struct s_1417117d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14083e8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e8b0_32) == 36, "");

struct s_141716dc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417161a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141716830_0; /* likely: accessed elsewhere (types.h) */

struct s_1417178e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14170e120_0; /* likely: accessed elsewhere (types.h) */

struct s_14170f790_1; /* likely: accessed elsewhere (types.h) */

struct s_14170f790_0; /* likely: accessed elsewhere (types.h) */

struct s_141716d90_0; /* likely: accessed elsewhere (types.h) */

// 0x14083e8b0 sub_14083e8b0 (502 bytes)
// likely: the result (heuristic)
int32_t sub_14083e8b0(void *a1)
{
    struct s_14170df40_0 *v1;
    struct s_14083e8b0_32 *v2;
    uint32_t v3, v4, v5, v7;
    uint64_t v6;
    void *v8;
    uint8_t local_68[32];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    *(uint32_u *)a1 = 0;
    local_30 = (uint64_t)&g_1422dcc48;
    if ((uint32_t)TryEnterCriticalSection(&g_1422dcc50) /* likely */ == 0) {
        EnterCriticalSection(&g_1422dcc50) /* likely */;
    }
    v1 = (struct s_14170df40_0 *)sub_14170eb90("1.5.13", a1, sub_140852a80, sub_140852e40);
    local_48 = (uint64_t)v1;
    local_38 = sub_14170df40(v1);
    local_28 = (uint64_t)&local_48;
    local_20 = (uint64_t)&local_38;
    local_18 = 0;
    sub_141716b80(local_48, a1, sub_140852be0);
    if ((uint32_t)__intrinsic_setjmp(sub_1417117d0(local_48, longjmp, 256), local_68, 256) /* likely */ == 0) {
        v2 = (struct s_14083e8b0_32 *)shadow_0;
        local_40 = sub_141716dc0(local_48, (uint64_t)v2->f0x1c_32 << 3);
        local_18 = (uint64_t)&local_40;
        if (v2->f0x1c_32 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(local_40 + ((uint64_t)v3 << 3)) = ((v3 * v2->f0x18_32) << 2) + v2->f0x10_64;
                v4 = v3 + 1;
                v3 = v4;
            } while (v3 < v2->f0x1c_32);
        }
        v5 = v2->f0x20_32;
        if (v5 == 2) {
            sub_141716830(local_48, 255, 1);
        } else if (v5 == 4) {
            sub_1417161a0(local_48);
        } else if (v5 != 6) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PNG Error: Unsupported color type '%d'", v5) /* likely */;
            v6 = (uint64_t)&local_40;
            v7 = 0;
            goto L_b14;
        }
        sub_1417178e0(local_48, local_38, local_40);
        sub_14170f790(local_48, local_38, 128, 0) /* likely */;
        v6 = (uint64_t)&local_40;
        v7 = v2->f0x10_64 != 0;
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PNG read aborted") /* likely */;
        v6 = local_18;
        v7 = 0;
    }
L_b14:
    v8 = (void *)local_28;
    if (v6 != 0) {
        sub_141716d90(*(uint64_u *)v8, *(uint64_u *)v6);
    }
    sub_14170ee00(v8, local_20, 0);
    LeaveCriticalSection(local_30 + 8) /* likely */;
    return v7;
}
