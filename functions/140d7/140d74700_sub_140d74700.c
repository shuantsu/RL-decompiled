/* sub_140d74700 @ 0x140d74700
 * 361 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d74732 EOS_EResult_ToString (import)
 *   0x140d74743 lstrlenA (import)
 *   0x140d74778 sub_14038f5c0
 *   0x140d74793 MultiByteToWideChar (import)
 *   0x140d747c7 wcslen (import)
 *   0x140d747ee sub_140324c10
 *   0x140d74812 memcpy (import)
 *   0x140d7483a sub_14038f780
 *   0x140d7484d __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140d74700(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d74700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74700_0) == 16, "");

// 0x140d74700 sub_140d74700 (361 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_140d74700_0 *sub_140d74700(struct s_140d74700_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v7;
    uint32_t v4, v5;
    int32_t v6, v8;
    uint64_t local_150;
    uint8_t local_148[256];
    uint64_t local_48;

    local_150 = (uint64_t)a1;
    v1 = EOS_EResult_ToString(a2) /* likely */;
    if (v1 == 0) {
        local_48 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (uint32_t)lstrlenA(v1) /* likely */;
        v5 = v4 + 1;
        if (v5 < 129) {
            v2 = (uint64_t)local_148;
        } else {
            v2 = sub_14038f5c0(mulhi_u64((uint64_t)v5 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v5 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, v1, v4, v2, v5) /* likely */;
        *(uint16_u *)(v2 + ((uint64_t)v4 << 1)) = 0;
        local_48 = v2;
        v3 = v2;
    }
    if (v2 == 0 || *(uint16_u *)v2 == 0) {
        v6 = 0;
    } else {
        v6 = (uint32_t)(wcslen(v2) /* likely */ + 1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v6;
    a1->f0xc_32 = v6;
    if (v6 < 1) {
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
        a1->f0x0_64 = v7;
        v3 = local_48;
    }
    v8 = a1->f0x8_32;
    if (v8 != 0) {
        memcpy(v7, v2, (int64_t)v8 << 1) /* likely */;
        v3 = local_48;
    }
    if (v3 != 0) {
        *(uint16_u *)v3 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    return a1;
}
