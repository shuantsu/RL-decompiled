/* sub_1404bdeb0 @ 0x1404bdeb0
 * 298 bytes, 8 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bded4 sub_140393c60
 *   0x1404bdef6 sub_1403adea0
 *   0x1404bdf0a lstrlenA (import)
 *   0x1404bdf3d sub_14038f5c0
 *   0x1404bdf5c MultiByteToWideChar (import)
 *   0x1404bdf86 sub_140396550
 *   0x1404bdfae sub_14038f780
 *   0x1404bdfc0 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ba8728 "JsonUtils::FJsonUnimplementedReader::StartObject"
 *   0x141ba8760 u"%s is not implemented"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1404bdeb0()  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bdeb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bdeb0_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1404bdeb0 sub_1404bdeb0 (298 bytes)
// likely: the result (heuristic)
int32_t sub_1404bdeb0(void)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    uint8_t local_128[256];
    uint64_t local_28;

    if (*(uint32_u *)sub_140393c60() != 0) {
        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) != 0) {
            return 0;
        }
    }
    v1 = (uint32_t)lstrlenA("JsonUtils::FJsonUnimplementedReader::StartObject") /* likely */;
    v2 = v1 + 1;
    if (v2 < 129) {
        v3 = (uint64_t)local_128;
    } else {
        v3 = sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, "JsonUtils::FJsonUnimplementedReader::StartObject", v1, v3, v2) /* likely */;
    *(uint16_u *)(v3 + ((uint64_t)v1 << 1)) = 0;
    local_28 = v3;
    sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"%s is not implemented", v3) /* likely */;
    v4 = (void *)local_28;
    if (v4 == NULL) {
        return 0;
    }
    *(uint16_u *)v4 = 0;
    if (local_28 == (uint64_t)local_128) {
        return 0;
    }
    sub_14038f780();
    return 0;
}
