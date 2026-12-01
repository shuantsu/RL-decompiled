/* sub_140fe4830 @ 0x140fe4830
 * 267 bytes, 8 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe48b2 strlen (import)
 *   0x140fe48e7 MultiByteToWideChar (import)
 *   0x140fe4914 (indirect)
 *   0x140fe4921 sub_140fe4620
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * interface:
 *   signature: i64@rax sub_140fe4830(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe42c0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fe4620_0; /* likely: accessed elsewhere (types.h) */

struct class_141f23b68; /* likely: a class, its layout is in types.h */

// 0x140fe4830 sub_140fe4830 (267 bytes)
// likely: the result (heuristic)
uint64_t sub_140fe4830(struct s_140fe4620_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    struct class_141f23b68 *v1;
    uint64_t v2;
    uint64_t local_258;
    uint32_t local_250;
    uint64_t local_24c;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint64_t local_230;
    uint8_t local_228;
    uint8_t local_227;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[528];

    local_23c = a5;
    local_228 = a7;
    local_230 = a6;
    local_24c = (uint64_t)&local_240;
    local_227 = 0;
    local_224 = 0xffffffff;
    local_220 = 0;
    local_240 = 0;
    local_238 = 0;
    local_21c = a3;
    local_258 = 0;
    local_250 = 0xffffffff;
    local_244 = 0;
    if (a2 == 0) {
        local_250 = a3;
    } else {
        if ((uint32_t)strlen(a2) /* likely */ >= 259) {
            return 31;
        }
        MultiByteToWideChar(0xfde9, 0, a2, 0xffffffff, local_218, 260) /* likely */;
        local_258 = (uint64_t)local_218;
    }
    v1 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
    v2 = v1->vt->vf3__purecall(v1, &local_258, (void *)a1 + 64, 1) /* likely */;
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    v2 = sub_140fe4620(a1, a4);
    return v2;
}
