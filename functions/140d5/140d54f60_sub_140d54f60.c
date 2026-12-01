/* sub_140d54f60 @ 0x140d54f60
 * 584 bytes, 12 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d54fbc (indirect)
 *   0x140d54fea (indirect)
 *   0x140d55015 (indirect)
 *   0x140d55042 (indirect)
 *   0x140d5507c (indirect)
 *   0x140d55083 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140d550ae memset (import)
 *   0x140d550df sub_14039caf0
 *   0x140d550fb sub_140397080
 *   0x140d5510b sub_140d74870
 *   0x140d55125 sub_140324820
 *   0x140d5512d virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140d5514b sub_140d756e0
 *   0x140d55163 sub_140324820
 *   0x140d5517c sub_140324820
 *   0x140d5518c __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e286c0 u"-AUTH_PASSWORD="
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d54f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d74870_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d54f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d54f60_1) == 48, "");

struct s_140d74870_0; /* likely: accessed elsewhere (types.h) */

// 0x140d54f60 sub_140d54f60 (584 bytes)
// likely: that there is no result (heuristic)
void sub_140d54f60(struct s_140d74870_0 *a1, struct s_140d54f60_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v10;
    uint64_t v2, v4, v6, v8, v13, v14, v15;
    uint8_t v11;
    uint32_t v12;
    uint8_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;
    uint64_t local_40;

    local_1a8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_1a8) /* likely */;
    local_190 = 0;
    local_188 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_190) /* likely */;
    local_1a0 = 0;
    local_198 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_1a0) /* likely */;
    local_1a4 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_1a4) /* likely */;
    local_1a4 = local_1a4 != 0;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v11 = local_1a8;
    if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
        v12 = (uint32_t)sub_140d756e0(a1, v11, &local_1a0, (uint32_t)AK__WriteBytesCount__Bytes() == 0 ? (uint32_t)18 : 0);
    } else {
        *(uint128_u *)local_178 = 0;
        *(uint128_u *)local_168 = 0;
        local_158 = 0;
        memset(local_148, 0, 256) /* likely */;
        local_48 = 0;
        local_40 = 0;
        *(uint32_u *)local_178 = 4;
        *(ptr_u *)&local_178[8] = local_148;
        *(uint64_u *)local_168 = 0;
        *(uint32_u *)&local_168[8] = 1;
        sub_140397080(sub_14039caf0(), u"-AUTH_PASSWORD=", &local_48, 1);
        v12 = (uint32_t)sub_140d74870(a1, v11, local_178);
        local_40 = 0;
        v13 = local_48;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    }
    *(uint32_u *)a3 = v12;
    local_198 = 0;
    v14 = local_1a0;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_1a0 = 0;
    }
    local_188 = 0;
    v15 = local_190;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
