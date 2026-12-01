/* sub_140fd3ef0 @ 0x140fd3ef0
 * 306 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd3f17 (indirect)
 *   0x140fd3f40 (indirect)
 *   0x140fd3f53 wcslen (import)
 *   0x140fd3f67 wcslen (import)
 *   0x140fd3fa1 WideCharToMultiByte (import)
 *   0x140fd4008 CoTaskMemFree (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fd3ef0(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd3ef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd3ef0_1) == 12, "");

// 0x140fd3ef0 sub_140fd3ef0 (306 bytes)
// likely: the result (heuristic)
struct s_140fd3ef0_1 *sub_140fd3ef0(void *a1, struct s_140fd3ef0_1 *a2)
{
    uint64_t r8; // = r8 at entry
    void *v1, *v2;
    uint64_t v3, v5, v6, v7, v9, v12;
    uint8_t v4, v8, v11;
    uint32_t v10;
    uint8_t local_158[64];
    uint8_t local_118;
    uint8_t local_15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a2->f0x8_32 = 0xffffffff;
    a2->f0x0_64 = 0;
    v1 = *(ptr_u *)a1;
    VCALL(v1, 4)(v1, 0, r8, a2) /* likely */;
    v2 = (void *)a2->f0x0_64;
    if (v2 == NULL) {
        return a2;
    }
    a2->f0x8_32 = 0xffffffff;
    shadow_0 = 0;
    if ((uint32_t)VCALL(v2, 5)(v2, &shadow_0) /* likely */ != 0) {
        return a2;
    }
    if ((uint32_t)wcslen(shadow_0) /* likely */ > 257) {
        v3 = 258;
    } else {
        wcslen(shadow_0, /*out rax*/ &v3) /* likely */;
    }
    *(uint8_t *)(local_158 + (int32_t)WideCharToMultiByte(0xfde9, 0, shadow_0, (uint32_t)v3, &local_118, 259, 0, 0) /* likely */ + 64) = 0;
    v4 = local_118;
    local_15 = 0;
    if (v4 == 0) {
        v5 = 0x811c9dc5;
        v6 = __clobbered_rdx;
        v7 = __clobbered_r8;
    } else {
        v8 = v4;
        v9 = (uint64_t)&local_118;
        v5 = 0x811c9dc5;
        for (;;) {
            v9 = v9 + 1;
            v10 = (uint8_t)(v8 - 65) > 25 ? (uint32_t)v8 : (uint32_t)(uint8_t)(v8 + 32);
            v5 = ((uint32_t)v5 * 0x1000193) ^ v10;
            v11 = *(uint8_t *)v9;
            if (v11 != 0) {
                v8 = v11;
            } else {
                v6 = v10;
                v7 = v8;
                break;
            }
        }
    }
    v12 = shadow_0;
    a2->f0x8_32 = v5;
    CoTaskMemFree(v12, v6, v7, v5) /* likely */;
    return a2;
}
