/* sub_140dc1e80 @ 0x140dc1e80
 * 466 bytes, 17 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc1ef1 (indirect)
 *   0x140dc1f07 QueryPerformanceCounter (import)
 *   0x140dc1f15 QueryPerformanceCounter (import)
 *   0x140dc1f60 (indirect)
 *   0x140dc1f70 QueryPerformanceCounter (import)
 *   0x140dc1faa QueryPerformanceCounter (import)
 *   0x140dc1fee sub_1403963c0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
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
 *   signature: i64@rax sub_140dc1e80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc1e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140dc1e80_32 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1e80_0) == 56, "");

struct s_140dc1e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[24];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1e80_32) == 204, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc1e80 sub_140dc1e80 (466 bytes)
// likely: the result (heuristic)
uint64_t sub_140dc1e80(struct s_140dc1e80_0 *a1)
{
    uint64_t v1, v4;
    struct s_140dc1e80_32 *v2;
    void *v3, *v7;
    uint32_t v5, v8, v9, v10;
    double v6;
    uint8_t v11;
    bool v12;
    uint32_t local_58;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1->f0x30_64 == 0) {
        return (uint64_t)ret_addr;
    }
    shadow_0 = 0;
    v1 = (uint64_t)ret_addr;
    for (;;) {
        v2 = (struct s_140dc1e80_32 *)a1->f0x28_64;
        v3 = (void *)v2->f0xa8_64;
        if (v3 == NULL) {
            return v1;
        }
        v4 = a1->f0x30_64;
        v1 = VCALL(v3, 29)(v3, v4, &shadow_0, 4, 0) /* likely */;
        if ((uint32_t)v1 != 1) {
            v5 = v1;
        } else {
            QueryPerformanceCounter(&local_58) /* likely */;
            QueryPerformanceCounter(&shadow_1) /* likely */;
            v6 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
            do {
                v7 = (void *)v2->f0xa8_64;
                v8 = (uint32_t)VCALL(v7, 29)(v7, v4, &shadow_0, 4, 0) /* likely */;
                QueryPerformanceCounter(&shadow_2) /* likely */;
                if ((double)(int64_t)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v6 > 0.5) {
                    *(uint32_u *)&g_1425103d4 = *(uint32_u *)&g_1425103d4 | 0x10000;
                    v1 = sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Timed out while waiting for GPU to catch up. (500 ms)") /* likely */;
                    return v1;
                }
            } while (v8 == 1);
            QueryPerformanceCounter(&shadow_3) /* likely */;
            v9 = shadow_3 - local_58;
            *(uint32_u *)&g_1424f69fc = *(uint32_u *)&g_1424f69fc + v9;
            v5 = v8;
            v1 = v9;
        }
        if (v5 == 0) goto continue_140dc1fc5;
        v10 = v5 + 0x7785fffb;
        if (v10 <= 27) {
            if (((uint32_t)0x8000005 >> (v10 & 0x1f)) & 1) {
                *(uint32_u *)&g_1425103d4 = *(uint32_u *)&g_1425103d4 | 8;
                v11 = *(uint8_t *)&g_1425103d0;
                v12 = v11 == 0;
                *(uint8_t *)&g_1425103d0 = v12 ? 3 : v11;
                v2->f0xc8_32 = 1;
                v1 = v12 ? 0 : (uint64_t)v11;
            } else {
                v1 = 0x8000005;
            }
        }
        return v1;
    continue_140dc1fc5:
        if (shadow_0 != 0) {
            return v1;
        }
    }
}
