/* sub_140d6fe00 @ 0x140d6fe00
 * 194 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6fe6f sub_140d73fb0
 *   0x140d6fe76 sub_1406e4490
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f510 g_14250f510 read 8
 *   0x14250f548 g_14250f548 addr
 *   0x14250f550 g_14250f550 read 8
 *   0x14250f558 g_14250f558 read 8
 * interface:
 *   signature: i8@rax sub_140d6fe00(i64 a0@rcx (unused), i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6fe00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6fe00_32) == 484, "");

// 0x140d6fe00 sub_140d6fe00 (194 bytes)
// likely: the result (heuristic)
int8_t sub_140d6fe00(uint64_t a1, uint8_t a2)
{
    int32_t v1, v5;
    uint64_t v2, v6, v8;
    uint32_t v3, v7, v9;
    void *v4;

    v1 = *(uint64_u *)&g_14250f558;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14250f550;
        v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)&g_14250f548 : 0) | v2) + ((((int64_t)v1 - 1) & (uint64_t)a2) << 2));
        v4 = *(ptr_u *)&g_14250f510;
        v5 = v3;
        while (v5 != -1) {
            v6 = (int64_t)v5 * 88 + (uint64_t)v4;
            if (*(uint32_u *)v6 != a2) goto continue_140d6fe5e;
            if ((v6 == 0 ? 0 : v6 + 8) == 0) break;
            return 2;
        continue_140d6fe5e:
            v7 = *(uint32_u *)(v6 + 80);
            v5 = v7;
        }
    }
    v8 = sub_140d73fb0();
    v9 = *(uint32_u *)(sub_1406e4490() + 480) & 1;
    if (a2 == 0 || v9 != 0 || (uint32_t)v8 == 0) {
        return 0;
    }
    return 1;
}
