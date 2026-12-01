/* sub_140d436b0 @ 0x140d436b0
 * 395 bytes, 13 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d436de SteamGameServer_GetHSteamPipe (import)
 *   0x140d436f6 SteamGameServer_GetHSteamUser (import)
 *   0x140d436fe SteamGameServer_GetHSteamPipe (import)
 *   0x140d43715 SteamInternal_CreateInterface (import)
 *   0x140d4373d (indirect)
 *   0x140d4375c (indirect)
 *   0x140d4377e (indirect)
 *   0x140d437a3 (indirect)
 *   0x140d437c1 (indirect)
 *   0x140d437e2 (indirect)
 *   0x140d43803 (indirect)
 *   0x140d43824 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e14b48 "SteamClient017"
 *   0x141e14b78 "SteamUtils009"
 *   0x141e14be8 "STEAMAPPS_INTERFACE_VERSION008"
 *   0x141e14c08 "SteamNetworking005"
 *   0x141e14c70 "STEAMHTTP_INTERFACE_VERSION002"
 *   0x141e14ca8 "STEAMUGC_INTERFACE_VERSION010"
 *   0x141e14d60 "STEAMINVENTORY_INTERFACE_V002"
 *   0x141e14dd0 "SteamGameServer012"
 *   0x141e14de8 "SteamGameServerStats001"
 * interface:
 *   signature: void sub_140d436b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d436b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d436b0_0) == 72, "");

// 0x140d436b0 sub_140d436b0 (395 bytes)
// likely: that there is no result (heuristic)
void sub_140d436b0(struct s_140d436b0_0 *a1)
{
    uint64_t v1, v4, v5, v7, v9, v11, v13, v15, v17;
    uint32_t v2;
    void *v3, *v6, *v8, *v10, *v12, *v14, *v16, *v18;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    if ((uint32_t)SteamGameServer_GetHSteamPipe() /* likely */ == 0) {
        return;
    }
    v1 = SteamGameServer_GetHSteamUser() /* likely */;
    v2 = (uint32_t)SteamGameServer_GetHSteamPipe() /* likely */;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)SteamInternal_CreateInterface("SteamClient017") /* likely */;
    a1->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v4 = (uint32_t)v1;
    v5 = VCALL(v3, 6)(v3, v4, v2, "SteamGameServer012") /* likely */;
    a1->f0x8_64 = v5;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0x0_64;
    v7 = VCALL(v6, 9)(v6, v2, "SteamUtils009") /* likely */;
    a1->f0x10_64 = v7;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a1->f0x0_64;
    v9 = VCALL(v8, 16)(v8, v4, v2, "SteamNetworking005") /* likely */;
    a1->f0x18_64 = v9;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a1->f0x0_64;
    v11 = VCALL(v10, 14)(v10, v4, v2, "SteamGameServerStats001") /* likely */;
    a1->f0x20_64 = v11;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)a1->f0x0_64;
    v13 = VCALL(v12, 23)(v12, v4, v2, "STEAMHTTP_INTERFACE_VERSION002") /* likely */;
    a1->f0x28_64 = v13;
    if (v13 != 0) {
        v14 = (void *)a1->f0x0_64;
        v15 = VCALL(v14, 34)(v14, v4, v2, "STEAMINVENTORY_INTERFACE_V002") /* likely */;
        a1->f0x30_64 = v15;
        if (v15 != 0) {
            v16 = (void *)a1->f0x0_64;
            v17 = VCALL(v16, 26)(v16, v4, v2, "STEAMUGC_INTERFACE_VERSION010") /* likely */;
            a1->f0x38_64 = v17;
            if (v17 != 0) {
                v18 = (void *)a1->f0x0_64;
                a1->f0x40_64 = VCALL(v18, 15)(v18, v4, v2, "STEAMAPPS_INTERFACE_VERSION008") /* likely */;
            }
        }
    }
    return;
}
