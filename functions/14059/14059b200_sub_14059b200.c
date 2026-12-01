/* sub_14059b200 @ 0x14059b200
 * 258 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059b254 (indirect)
 *   0x14059b287 sub_1402d7bd0
 *   0x14059b29e sub_140324c10
 *   0x14059b2b6 memset (import)
 *   0x14059b2c4 memcpy (import)
 *   0x14059b2d3 sub_14059ab80
 *   0x14059b2e1 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14059b200(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14059b200_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14059b200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b200_0) == 344, "");

// 0x14059b200 sub_14059b200 (258 bytes)
// likely: that there is no result (heuristic)
void sub_14059b200(struct s_14059b200_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2, v4;
    uint64_t v3;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (a3 == 0) {
        return;
    }
    if (a2 == 0) {
        v1 = a5;
        if (a4 != a1->f0x150_32 || v1 != a1->f0x154_32) {
            a1->f0x150_32 = a4;
            a1->f0x154_32 = v1;
            VCALL(a1, 82)(a1) /* likely */;
        }
    }
    local_18 = 0;
    local_c = 0;
    v2 = (a1->f0x154_32 * a1->f0x150_32) << 2;
    local_10 = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, 0, 1);
        local_c = v4;
        if (v4 < 1) {
            v3 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)v4, 8) /* likely */;
            local_18 = v3;
        }
    }
    memset(v3, 0, (int64_t)v2) /* likely */;
    memcpy(v3, a3, (int64_t)v2) /* likely */;
    sub_14059ab80(a1, a2, &local_18);
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
