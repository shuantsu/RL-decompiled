/* class_141cfd3b8::vf0 @ 0x1409c5360
 * name: class_141cfd3b8::vf0 (vtable); C name class_141cfd3b8__vf0
 * 865 bytes, 40 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2560
 * calls:
 *   0x1409c53a9 lstrlenA (import)
 *   0x1409c53dd sub_14038f5c0
 *   0x1409c53f8 MultiByteToWideChar (import)
 *   0x1409c5429 wcsstr (import)
 *   0x1409c543f lstrlenA (import)
 *   0x1409c5474 sub_14038f5c0
 *   0x1409c548f MultiByteToWideChar (import)
 *   0x1409c54b6 wcsstr (import)
 *   0x1409c54eb sub_14038f780
 *   0x1409c5516 sub_14038f780
 *   0x1409c552c lstrlenA (import)
 *   0x1409c5563 sub_14038f5c0
 *   0x1409c557e MultiByteToWideChar (import)
 *   0x1409c55a4 lstrlenA (import)
 *   0x1409c55dc sub_14038f5c0
 *   0x1409c55f8 MultiByteToWideChar (import)
 *   0x1409c5640 sub_140396550
 *   0x1409c5669 sub_14038f780
 *   0x1409c5692 sub_14038f780
 *   0x1409c56a1 __security_check_cookie
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141cfd3d8 u"Mesh has a negative volume!"
 *   0x141cfd410 u"Creating static compound shape"
 *   0x141cfd450 u"Error (%d) in file %s, line %d: %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141cfd3b8 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141cfd3b8 vtable_141cfd3b8 [code]
 * interface:
 *   signature: void class_141cfd3b8__vf0(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c5360 class_141cfd3b8__vf0 (865 bytes)
// likely: that there is no result (heuristic)
void class_141cfd3b8__vf0(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    bool v1;
    uint64_t v2, v7, v12, v15;
    uint32_t v3, v4, v5, v8, v9, v13, v14, v16, v17;
    uint8_t v6;
    void *v10, *v11, *v18, *v19;
    uint32_t local_498;
    uint8_t local_488[256];
    uint64_t local_388;
    uint8_t local_378[256];
    uint64_t local_278;
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_498 = 0;
    v1 = a3 == 0;
    if (v1) {
        local_278 = 0;
        v2 = 0;
    } else {
        v3 = (uint32_t)lstrlenA(a3) /* likely */;
        v4 = v3 + 1;
        if (v4 < 129) {
            v2 = (uint64_t)local_378;
        } else {
            v2 = sub_14038f5c0(mulhi_u64((uint64_t)v4 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v4 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, a3, v3, v2, v4) /* likely */;
        *(uint16_u *)(v2 + ((uint64_t)v3 << 1)) = 0;
        local_278 = v2;
    }
    local_498 = 1;
    if (wcsstr(v2, u"Mesh has a negative volume!") /* likely */ != 0) {
        v5 = 1;
        v6 = 0;
    } else {
        if (v1) {
            local_388 = 0;
            v7 = 0;
        } else {
            v8 = (uint32_t)lstrlenA(a3) /* likely */;
            v9 = v8 + 1;
            if (v9 < 129) {
                v7 = (uint64_t)local_488;
            } else {
                v7 = sub_14038f5c0(mulhi_u64((uint64_t)v9 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v9 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, a3, v8, v7, v9) /* likely */;
            *(uint16_u *)(v7 + ((uint64_t)v8 << 1)) = 0;
            local_388 = v7;
        }
        if (wcsstr(v7, u"Creating static compound shape") /* likely */ != 0) {
            v5 = 3;
            v6 = 0;
        } else {
            v5 = 3;
            v6 = 1;
        }
    }
    if (((uint8_t)v5 & 2) != 0) {
        v5 = v5 & 0xfffffffd;
        v10 = (void *)local_388;
        if (v10 != NULL) {
            *(uint16_u *)v10 = 0;
            if (local_388 != (uint64_t)local_488) {
                sub_14038f780();
            }
        }
    }
    if (((uint8_t)v5 & 1) != 0) {
        v11 = (void *)local_278;
        if (v11 != NULL) {
            *(uint16_u *)v11 = 0;
            if (local_278 != (uint64_t)local_378) {
                sub_14038f780();
            }
        }
    }
    if (v6 == 0) {
        return;
    }
    if (v1) {
        local_58 = 0;
        v12 = 0;
    } else {
        v13 = (uint32_t)lstrlenA(a3) /* likely */;
        v14 = v13 + 1;
        if (v14 < 129) {
            v12 = (uint64_t)local_158;
        } else {
            v12 = sub_14038f5c0(mulhi_u64((uint64_t)v14 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v14 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, a3, v13, v12, v14) /* likely */;
        *(uint16_u *)(v12 + ((uint64_t)v13 << 1)) = 0;
        local_58 = v12;
    }
    if (a4 == 0) {
        local_168 = 0;
        v15 = 0;
    } else {
        v16 = (uint32_t)lstrlenA(a4) /* likely */;
        v17 = v16 + 1;
        if (v17 < 129) {
            v15 = (uint64_t)local_268;
        } else {
            v15 = sub_14038f5c0(mulhi_u64((uint64_t)v17 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v17 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, a4, v16, v15, v17) /* likely */;
        *(uint16_u *)(v15 + ((uint64_t)v16 << 1)) = 0;
        local_168 = v15;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 796, u"Error (%d) in file %s, line %d: %s", a2, v15, a5, v12) /* likely */;
    v18 = (void *)local_168;
    if (v18 != NULL) {
        *(uint16_u *)v18 = 0;
        if (local_168 != (uint64_t)local_268) {
            sub_14038f780();
        }
    }
    v19 = (void *)local_58;
    if (v19 != NULL) {
        *(uint16_u *)v19 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    return;
}
