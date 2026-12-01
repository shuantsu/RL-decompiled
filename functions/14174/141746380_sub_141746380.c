/* sub_141746380 @ 0x141746380
 * 257 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417463c5 (indirect)
 *   0x14174645b (indirect)
 * tail calls:
 *   sub_141746bc0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142071220 "..\\..\\Cooking\\src\\Cooking.cpp"
 *   0x142071240 "NxInitCooking() state stack overflow, you should call NxClos..."
 * globals:
 *   0x1425574a0 g_1425574a0 read|write 1
 *   0x1425574a8 g_1425574a8 read|write 8
 *   0x1425574b0 g_1425574b0 read 8
 *   0x1425574b8 g_1425574b8 read 4
 *   0x1425574bc g_1425574bc read|write 4
 *   0x1425574c0 g_1425574c0 write|addr|indexed 8
 *   0x1425574c8 g_1425574c8 write|addr|indexed 4
 *   0x1425574d0 g_1425574d0 read|write|addr|indexed 8
 *   0x1425574d8 g_1425574d8 read|write|addr|indexed 8
 * interface:
 *   signature: void sub_141746380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141746380 sub_141746380 (257 bytes)
// likely: that there is no result (heuristic)
void sub_141746380(void *a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v6;
    void *v3;

    v1 = *(uint32_u *)&g_1425574bc;
    if (v1 == 0) {
        v2 = v1;
    } else {
        if (*(uint8_t *)&g_1425574a0 == 0) {
            v2 = v1;
        } else {
            v3 = *(ptr_u *)&g_1425574a8;
            *(uint8_t *)&g_1425574a0 = 0;
            if (v3 == NULL) {
                v2 = v1;
            } else {
                VCALL(v3, 0)(v3, v1) /* likely */;
                v2 = *(uint32_u *)&g_1425574bc;
                *(uint64_u *)&g_1425574a8 = 0;
            }
        }
        if (a1 == NULL) {
            a1 = *(ptr_u *)(g_1425574d0 + ((int64_t)(int32_t)(v2 - 1) << 5));
        }
        if (a2 == NULL) {
            a2 = *(ptr_u *)(g_1425574d8 + ((int64_t)(int32_t)(v2 - 1) << 5));
        }
    }
    v4 = *(uint64_u *)&g_1425574b0;
    v5 = *(uint32_u *)&g_1425574b8;
    v6 = (int64_t)(int32_t)v2 << 5;
    *(uint32_u *)&g_1425574bc = (uint32_t)v2 + 1;
    *(ptr_u *)(g_1425574d0 + v6) = a1;
    *(ptr_u *)(g_1425574d8 + v6) = a2;
    *(uint64_u *)(g_1425574c0 + v6) = v4;
    *(uint32_u *)(g_1425574c8 + v6) = v5;
    if ((uint32_t)v2 == 31) {
        if (a2 != NULL) {
            VCALL(a2, 0)(a2, 4, "NxInitCooking() state stack overflow, you should call NxCloseCooking() once for each initialization. Please see the API documentation.", "..\\..\\Cooking\\src\\Cooking.cpp", 259) /* likely */;
        }
        *(uint32_u *)&g_1425574bc = 31;
    }
    sub_141746bc0(a1, a2); return;
}
