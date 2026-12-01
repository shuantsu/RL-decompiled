/* sub_140fd2160 @ 0x140fd2160
 * 444 bytes, 24 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd2258 sub_140fd27f0
 *   0x140fd2277 sub_140fa0210
 *   0x140fd22d3 bool AK::SoundEngine::IsInitialized(void)
 *   0x140fd22ea sub_140fa39a0
 *   0x140fd22fc sub_140fd0ef0
 *   0x140fd2306 sub_140fa0210
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fcd0 g_14238fcd0 read|write 1
 *   0x14238fcd4 g_14238fcd4 read|write 4
 *   0x14238fcdc g_14238fcdc read|write 4
 *   0x14238fe70 g_14238fe70 read 4
 *   0x142517c30 g_142517c30 read 8
 *   0x1425184c8 g_1425184c8 read|write 4
 *   0x1425184cc g_1425184cc write 4
 *   0x142518500 g_142518500 read 8
 *   0x142518578 g_142518578 read 2
 * interface:
 *   signature: i32@rax sub_140fd2160(i8 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r12, r13, r14, r15, xmm0, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd2160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd2160_32 * */
    uint8_t _pad_0x20[736];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2160_32) == 772, "");

// 0x140fd2160 sub_140fd2160 (444 bytes)
// likely: the result (heuristic)
int32_t sub_140fd2160(uint8_t a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9;
    bool v2;
    struct s_140fd2160_32 *v8;
    uint64_t v10;

    v1 = *(uint32_u *)&g_1425184c8;
    v2 = (uint32_t)((uint64_t)a1 << 1) != v1;
    if (!v2 && a2 == *(uint8_t *)&g_14238fcd0) {
        return 3;
    }
    if (!v2) {
        *(uint8_t *)&g_14238fcd0 = a1 != 0 ? (uint32_t)a2 : 1;
        return 3;
    }
    v3 = *(uint32_u *)&g_14238fe70;
    if (a1 == 0) {
        v4 = *(uint32_u *)&g_14238fcd4;
        v5 = ((uint64_t)((uint32_t)a1 ^ 1) << 1) + 1;
        *(uint32_u *)&g_1425184c8 = v5;
    } else if (v1 != 0) {
        v4 = *(uint32_u *)&g_14238fcd4;
        v5 = ((uint64_t)((uint32_t)a1 ^ 1) << 1) + 1;
        *(uint32_u *)&g_1425184c8 = v5;
    } else {
        v6 = *(uint32_u *)&g_14238fcdc;
        *(uint32_u *)&g_14238fcd4 = v6;
        *(uint32_u *)&g_14238fcdc = v1;
        *(uint32_u *)&g_1425184c8 = 1;
        if ((uint32_t)a3 != 0) {
            v7 = *(uint16_u *)&g_142518578 * v3;
            a3 = v7 > (uint32_t)a3 ? v7 : (uint32_t)a3;
        }
        v5 = 1;
        v4 = v6;
    }
    *(uint32_u *)&g_1425184cc = a3;
    if ((uint32_t)a3 >= v3) {
        *(uint8_t *)&g_14238fcd0 = a2;
        return 3;
    }
    *(uint32_u *)&g_1425184cc = 0;
    if (v5 != 1) {
        v8 = *(ptr_u *)&g_142518500;
        *(uint32_u *)&g_14238fcdc = v4;
        *(uint8_t *)&g_14238fcd0 = 1;
        *(uint32_u *)&g_14238fcd4 = 0xbf800000;
        *(uint32_u *)&g_1425184c8 = 0;
        while (v8 != NULL) {
            if (v8->f0x300_32 == 2) goto continue_b21;
            v8->f0x300_32 = 2;
            if ((uint8_t)AK__SoundEngine__IsInitialized() != 0) {
                sub_140fa39a0(*(uint64_u *)&g_142517c30 + 144);
            }
        continue_b21:
            v8 = (struct s_140fd2160_32 *)v8->f0x18_64;
        }
        sub_140fd0ef0(1);
        sub_140fa0210(4096);
        v9 = 1;
    } else {
        *(uint8_t *)&g_14238fcd0 = a2;
        v10 = sub_140fd27f0(a2, 1) /* likely */;
        if ((uint32_t)v10 == 1) {
            *(uint32_u *)&g_1425184c8 = 2;
            sub_140fa0210(2048);
            return v10;
        }
        v9 = v10;
    }
    return v9;
}
