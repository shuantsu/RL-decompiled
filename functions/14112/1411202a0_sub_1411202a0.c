/* sub_1411202a0 @ 0x1411202a0
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\oodlelzcompressors.cpp:1712
 * contains code of (likely; no name: none is this function's alone): oo2::OodleLZ_Compressor_to_DecodeType (v:\devel\projects\oodle2\core\oodlelzcompressors.cpp:1712)
 * 344 bytes, 15 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141120301 sub_141123040
 *   0x1411203b3 sub_141123bc0
 *   0x1411203c5 memcpy (import)
 *   0x1411203e2 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f46110 "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp"
 *   0x141f46ce8 "Invalid compressor\n"
 *   0x141f46d00 "oo2::OodleLZ_Compressor_to_DecodeType"
 * globals:
 *   0x141f45e90 g_141f45e90 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1411202a0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411202a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411202a0_32) == 16, "");

// 0x1411202a0 sub_1411202a0 (344 bytes)
// likely: the result; the types of 2 variables (heuristic)
void *sub_1411202a0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4, v5, v7, v9;
    struct s_1411202a0_32 *v2;
    uint32_t v3, v10;
    void *v6, *v8, *v11;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = a5;
    v2 = (struct s_1411202a0_32 *)a6;
    local_78 = (uint64_t)a4;
    if (a1 < 14) {
        v3 = *(uint32_u *)(g_141f45e90 + ((int64_t)(int32_t)a1 << 2));
    } else {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
        v3 = 0xffffffff;
    }
    local_70 = 4;
    local_6c = v3;
    v4 = (uint64_t)a2 + (uint64_t)a3;
    local_68 = 0;
    v5 = v1 != 0 ? v1 : (uint64_t)a2;
    local_64 = 1;
    local_5c = 0;
    if ((uint64_t)a2 >= v4) {
        return a4 - local_78;
    }
    v6 = a2;
    do {
        v7 = (uint64_t)a3 - (uint64_t)v6 + (uint64_t)a2;
        v8 = (void *)((int64_t)v7 < 262144 ? v7 : 0x40000);
        v9 = (uint64_t)v6 - v5;
        if ((uint64_t)v6 != v5) {
            if ((v9 & 0x3ffff) != 0 || v2->f0x8_32 == 0) {
                v10 = 0;
            } else {
                v10 = (v9 & ((int64_t)(int32_t)v2->f0xc_32 - 1)) == 0;
            }
        } else {
            v10 = v9 + 1;
        }
        local_60 = v10;
        v11 = (void *)sub_141123bc0(&local_70, a4);
        a4 = v8 + (uint64_t)v11;
        memcpy(v11, v6, v8) /* likely */;
        v6 = v6 + (uint64_t)v8;
    } while ((uint64_t)v6 < v4);
    return a4 - local_78;
}
