/* sub_140db8280 @ 0x140db8280
 * 432 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db82c9 (indirect)
 *   0x140db82ed QueryPerformanceCounter (import)
 *   0x140db82fb QueryPerformanceCounter (import)
 *   0x140db8348 (indirect)
 *   0x140db8358 QueryPerformanceCounter (import)
 *   0x140db8392 QueryPerformanceCounter (import)
 *   0x140db83cd sub_1403963c0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e3d0c0 u"Timed out while waiting for GPU to catch up. (500 ms)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424f69fc g_1424f69fc read|write 4
 *   0x1425103d0 g_1425103d0 read|write 1
 *   0x1425103d4 g_1425103d4 read|write 4
 * interface:
 *   signature: i32@rax sub_140db8280(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db8280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[24];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db8280_0) == 204, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140db8280 sub_140db8280 (432 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t sub_140db8280(struct s_140db8280_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v7, v8;
    double v5;
    uint8_t v9;
    uint32_t local_58;
    uint32_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0xa8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    local_58 = 0;
    v3 = (uint32_t)VTCALL(v2, 29)(v1) /* likely */;
    if (v3 != 1) {
        v4 = v3;
    } else {
        if (a5 == 0) {
            return 0;
        }
        QueryPerformanceCounter(&local_48) /* likely */;
        QueryPerformanceCounter(shadow_0) /* likely */;
        v5 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        do {
            v6 = (void *)a1->f0xa8_64;
            v7 = (uint32_t)VCALL(v6, 29)(v6, a2, a3, a4, 0) /* likely */;
            QueryPerformanceCounter(shadow_0) /* likely */;
            if ((double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v5 > 0.5) {
                *(uint32_u *)&g_1425103d4 = *(uint32_u *)&g_1425103d4 | 0x10000;
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Timed out while waiting for GPU to catch up. (500 ms)") /* likely */;
                return 0;
            }
        } while (v7 == 1);
        QueryPerformanceCounter(shadow_0) /* likely */;
        *(uint32_u *)&g_1424f69fc = *(uint32_u *)&g_1424f69fc + (*(uint32_u *)shadow_0 - local_48);
        v4 = v7;
    }
    if (v4 == 0) {
        return 1;
    }
    v8 = v4 + 0x7785fffb;
    if (v8 <= 27 && ((uint32_t)0x8000005 >> (v8 & 0x1f)) & 1) {
        *(uint32_u *)&g_1425103d4 = *(uint32_u *)&g_1425103d4 | 8;
        v9 = *(uint8_t *)&g_1425103d0;
        *(uint8_t *)&g_1425103d0 = v9 == 0 ? 3 : v9;
        a1->f0xc8_32 = 1;
    }
    return 0;
}
