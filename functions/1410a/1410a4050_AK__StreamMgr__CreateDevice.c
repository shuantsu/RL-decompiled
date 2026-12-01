/* enum AKRESULT AK::StreamMgr::CreateDevice(struct AkDeviceSettings const&, class AK::StreamMgr::IAkLowLevelIOHook*, unsigned int&) @ 0x1410a4050
 * name: ?CreateDevice@StreamMgr@AK@@YA?AW4AKRESULT@@AEBUAkDeviceSettings@@PEAVIAkLowLevelIOHook@12@AEAI@Z (symbol); C name AK__StreamMgr__CreateDevice
 * 355 bytes, 22 blocks, 92 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1410a40c8 sub_1410a4980
 *   0x1410a412f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a413f class_141f23f78::class_141f23f78
 *   0x1410a4164 (indirect)
 *   0x1410a418e (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142390490 g_142390490 read 1
 *   0x142519c50 g_142519c50 read|arg 8
 *   0x142519c58 g_142519c58 read|write 4
 *   0x142519c5c g_142519c5c read 4
 * interface:
 *   signature: i32@rax AK__StreamMgr__CreateDevice(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410a47d0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_141f23f78; /* likely: a class, its layout is in types.h */

// 0x1410a4050 AK__StreamMgr__CreateDevice (355 bytes)
// likely: the result (heuristic)
int32_t AK__StreamMgr__CreateDevice(uint64_t a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v8, v10;
    void *v5, *v6;
    struct class_141f23f78 *v7;
    struct class_141f23f78 *v9;

    *(uint32_u *)a3 = 0xffffffff;
    v1 = *(uint32_u *)&g_142519c58;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(*(uint64_u *)&g_142519c50 + ((uint64_t)v3 << 3)) == 0) break;
            v4 = v3 + 1;
            if (v4 >= v1) {
                v2 = v1;
                goto L_b6;
            }
            v3 = v4;
        }
        *(uint32_u *)a3 = v3;
        v2 = *(uint32_u *)&g_142519c58;
    }
L_b6:
    if (*(uint32_u *)a3 == -1) {
        if (v2 >= *(uint32_u *)&g_142519c5c) {
            if ((uint8_t)sub_1410a4980(&g_142519c50) == 0 || v2 >= *(uint32_u *)&g_142519c5c) {
                return 52;
            }
            v2 = *(uint32_u *)&g_142519c58;
        }
        v5 = *(ptr_u *)&g_142519c50;
        *(uint32_u *)&g_142519c58 = v2 + 1;
        v6 = v5 + ((uint64_t)v2 << 3);
        if (v6 == NULL) {
            return 52;
        }
        *(uint64_u *)v6 = 0;
        *(uint32_u *)a3 = *(uint32_u *)&g_142519c58 - 1;
        *(uint64_u *)(*(uint64_u *)&g_142519c50 + ((uint64_t)*(uint32_u *)&g_142519c58 << 3) - 8) = 0;
    }
    v7 = (struct class_141f23f78 *)AK__MemoryMgr__Malloc(7, 1128) /* likely */;
    if (v7 == NULL) {
        v8 = 2;
        *(uint32_u *)a3 = 0xffffffff;
        return v8;
    }
    v9 = (struct class_141f23f78 *)class_141f23f78__ctor(v7, a2);
    if (v9 == NULL) {
        v8 = 2;
    } else {
        v10 = (uint32_t)v9->vt->vf4(v9, a1, *(uint32_u *)a3, *(uint8_t *)&g_142390490) /* likely */;
        if (v10 == 1) {
            *(ptr_u *)(*(uint64_u *)&g_142519c50 + ((uint64_t)*(uint32_u *)a3 << 3)) = v9;
            v8 = v10;
            return v8;
        }
        v9->vt->vf5(v9) /* likely */;
        v8 = v10;
    }
    *(uint32_u *)a3 = 0xffffffff;
    return v8;
}
