/* sub_14171fb30 @ 0x14171fb30
 * 295 bytes, 5 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171fb6b sub_1417117f0
 *   0x14171fbc8 sub_14171e140
 *   0x14171fbdb sub_141716ad0
 *   0x14171fbee sub_14170d780
 *   0x14171fc30 sub_141716ad0
 *   0x14171fc3d __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206e040 "Unrecognized unit type for oFFs chunk"
 * interface:
 *   signature: i64@rax sub_14171fb30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171fb30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[596];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[600];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fb30_0) == 1204, "");

// 0x14171fb30 sub_14171fb30 (295 bytes)
// likely: the result (heuristic)
uint64_t sub_14171fb30(struct s_14171fb30_0 *a1, uint32_t a2, int32_t a3, int32_t a4)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_28;
    uint8_t local_27;
    uint8_t local_26;
    uint8_t local_25;
    uint8_t local_20;
    uint8_t local_1f;
    uint8_t local_1e;
    uint8_t local_1d;
    uint8_t local_1c;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;
    uint8_t local_18;

    if (a4 >= 2) {
        sub_1417117f0(a1, "Unrecognized unit type for oFFs chunk");
    }
    local_1d = a2;
    local_20 = (uint8_t)(a2 >> 24);
    local_1f = (uint8_t)(a2 >> 16);
    local_1e = (uint8_t)(a2 >> 8);
    local_1c = (uint8_t)((uint32_t)a3 >> 24);
    local_1b = (uint8_t)((uint32_t)a3 >> 16);
    local_1a = (uint8_t)((uint32_t)a3 >> 8);
    local_19 = a3;
    local_18 = a4;
    if (a1 == NULL) {
        v1 = (uint32_t)(a3 >> 8);
    } else {
        sub_14171e140(a1, 0x6f464673, 9);
        sub_141716ad0(a1);
        sub_14170d780(a1, &local_20, 9);
        v2 = a1->f0x254_32;
        local_25 = v2;
        local_28 = (uint8_t)(v2 >> 24);
        local_27 = (uint8_t)(v2 >> 16);
        local_26 = (uint8_t)(v2 >> 8);
        a1->f0x4b0_32 = 130;
        v1 = sub_141716ad0(a1);
    }
    return v1;
}
