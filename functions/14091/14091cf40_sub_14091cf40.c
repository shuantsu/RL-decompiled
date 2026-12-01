/* sub_14091cf40 @ 0x14091cf40
 * 400 bytes, 16 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091cf77 sub_140398300
 *   0x14091cf85 sub_1402d5010
 *   0x14091cf9a sub_140324820
 *   0x14091cfd2 sub_140324c10
 *   0x14091d00a sub_140324cb0
 *   0x14091d01f wcslen (import)
 *   0x14091d049 sub_1402d7bd0
 *   0x14091d066 sub_140324c10
 *   0x14091d083 memcpy (import)
 *   0x14091d0b7 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ce4a98 u"ColorVertexData(%i)=("
 *   0x141ce4ac8 u"%.8x,"
 * interface:
 *   signature: void sub_14091cf40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14091cf40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091cf40_1) == 16, "");

struct s_14091cf40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091cf40_0) == 72, "");

// 0x14091cf40 sub_14091cf40 (400 bytes)
// likely: that there is no result (heuristic)
void sub_14091cf40(struct s_14091cf40_0 *a1, struct s_14091cf40_1 *a2)
{
    uint64_t v1, v5, v9, v14, v15;
    uint32_t v2, v3, v6, v7, v16;
    int32_t v4, v8, v10, v12, v13;
    bool v11;
    uint8_t local_50[8];
    uint64_t local_48;

    sub_140398300(local_50, u"ColorVertexData(%i)=(", a1->f0x44_32) /* likely */;
    sub_1402d5010(a2, local_50);
    local_48 = 0;
    v1 = *(uint64_u *)local_50;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    v2 = a2->f0x8_32;
    v3 = a1->f0x44_32 * 9;
    v4 = (v2 == 0 ? v3 : v2 - 1 + v3) + 1;
    if (v4 > (int32_t)a2->f0xc_32) {
        a2->f0xc_32 = v4;
        v5 = a2->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
        }
    }
    if (a1->f0x44_32 == 0) {
        v6 = a2->f0x8_32;
        *(uint16_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(v6 == 0 ? 0xffffffff : v6 - 2) << 1)) = 41;
        return;
    }
    v7 = 0;
    do {
        sub_140324cb0(local_50, u"%.8x,", *(uint32_u *)(v7 * a1->f0x40_32 + a1->f0x38_64)) /* likely */;
        if (*(uint16_u *)local_50 == 0) goto continue_b14;
        v8 = a2->f0x8_32;
        v9 = wcslen(local_50) /* likely */;
        v10 = v9 + 1;
        v11 = v8 == 0;
        v12 = (v11 ? (uint32_t)v10 : (uint32_t)v9) + v8;
        a2->f0x8_32 = v12;
        v13 = a2->f0xc_32;
        if (v12 > v13) {
            v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 2);
            a2->f0xc_32 = v14;
            v15 = a2->f0x0_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
            }
        }
        memcpy(a2->f0x0_64 + ((int64_t)(v11 ? v8 : v8 - 1) << 1), local_50, (int64_t)v10 << 1) /* likely */;
    continue_b14:
        v16 = v7 + 1;
        v7 = v16;
    } while (v7 < a1->f0x44_32);
    v6 = a2->f0x8_32;
    *(uint16_u *)(a2->f0x0_64 + ((int64_t)(int32_t)(v6 == 0 ? 0xffffffff : v6 - 2) << 1)) = 41;
    return;
}
