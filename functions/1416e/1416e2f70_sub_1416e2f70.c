/* sub_1416e2f70 @ 0x1416e2f70
 * 188 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e2f9a sub_1416e3930
 *   0x1416e2fe9 (indirect)
 *   0x1416e2ffc sub_1416f5ae0
 *   0x1416e300c sub_1416e8fe0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060668 "Unrecognized parameter value passed via CURLOPT_SSLVERSION"
 *   0x1420606a8 "CURL_SSLVERSION_MAX incompatible with CURL_SSLVERSION"
 * globals:
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: i32@rax sub_1416e2f70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416e2f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2568];
    uint32_t f0xa08_32;
    uint32_t f0xa0c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2f70_32) == 2576, "");

struct s_1416e2f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2f70_33) == 112, "");

// 0x1416e2f70 sub_1416e2f70 (188 bytes)
// likely: the result (heuristic)
int32_t sub_1416e2f70(void *a1, int32_t a2, void *a3)
{
    uint64_t v1, v2, v7;
    struct s_1416e2f70_32 *v3;
    uint32_t v4;
    void *v5;
    int32_t v6;

    v1 = a2;
    if (*(uint8_t *)(a1 + v1 + 1000) != 0) {
        v2 = sub_1416e3930(a1, (uint32_t)a2);
        if ((uint32_t)v2 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)a1;
    v4 = v3->f0xa08_32;
    if (v4 > 7) {
        v5 = (void *)"Unrecognized parameter value passed via CURLOPT_SSLVERSION";
    } else {
        v6 = v3->f0xa0c_32;
        if (((uint32_t)v6 & 0xfffeffff) == 0 || v6 >> 16 >= (int32_t)v4) {
            *(uint8_t *)(a1 + v1 * 24 + 752) = 1;
            v7 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 104))(a1, (uint32_t)a2) /* likely */;
            if ((uint32_t)v7 == 0 && *(uint8_t *)a3 != (uint8_t)v7) {
                sub_1416f5ae0(*(uint64_u *)a1, (uint32_t)(v7 + 5));
            }
            return (uint64_t)(uint32_t)v7;
        }
        v5 = (void *)"CURL_SSLVERSION_MAX incompatible with CURL_SSLVERSION";
    }
    sub_1416e8fe0(v3, v5) /* likely */;
    return 35;
}
